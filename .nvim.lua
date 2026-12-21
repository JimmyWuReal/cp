local root = vim.fs.dirname(debug.getinfo(1, "S").source:sub(2))
local run_buffer

vim.keymap.set({ "n", "i" }, "<F3>", function()
    local source = vim.api.nvim_buf_get_name(0)
    local relative = source ~= "" and vim.bo.filetype == "cpp" and vim.fs.relpath(root, source)
    if not relative then
        vim.notify("Open a C++ file in this repository to compile and run it.", vim.log.levels.WARN)
        return
    end
    if vim.fn.executable("g++") == 0 then
        vim.notify("Install GNU GCC and put g++ on your PATH.", vim.log.levels.ERROR)
        return
    end

    vim.cmd.update()
    local binary = vim.fs.joinpath(root, ".build", vim.fn.fnamemodify(relative, ":r"))
    if vim.fn.has("win32") == 1 then
        binary = binary .. ".exe"
    end
    vim.fn.mkdir(vim.fs.dirname(binary), "p")

    if run_buffer and vim.api.nvim_buf_is_valid(run_buffer) then
        vim.api.nvim_buf_delete(run_buffer, { force = true })
    end

    local result = vim.system({ "g++", "-std=c++17", "-Wall", "-Wextra", "-g", source, "-o", binary }, {
        cwd = root,
        text = true,
    }):wait()
    vim.fn.setqflist({}, " ", {
        title = "C++ build",
        lines = vim.split(result.stderr or "", "\n", { trimempty = true }),
    })
    if result.code ~= 0 then
        vim.cmd.copen()
        -- Keep the error list visible, but put the cursor back in the code on the first error.
        -- Skip entries without a location (GCC's "In function ..." header, linker errors).
        vim.cmd.wincmd("p")
        for i, item in ipairs(vim.fn.getqflist()) do
            if item.valid == 1 then
                vim.cmd.cc(i)
                break
            end
        end
        vim.cmd.stopinsert()
        vim.notify("C++ build failed (exit " .. result.code .. ").", vim.log.levels.ERROR)
        return
    end

    vim.cmd.cclose()
    vim.cmd("botright new")
    run_buffer = vim.api.nvim_get_current_buf()
    vim.bo.bufhidden = "wipe"
    vim.fn.jobstart({ binary }, { term = true, cwd = vim.fs.dirname(source) })
    -- Once out of terminal mode, `q` closes the run split (bufhidden=wipe also drops the buffer).
    vim.keymap.set("n", "q", "<Cmd>close<CR>", { buffer = true, nowait = true, desc = "Close run output" })
    vim.cmd.startinsert()
end, { desc = "Compile and run C++" })
