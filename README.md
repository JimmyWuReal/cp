# Competitive programming

Install GNU GCC and put `g++` on your PATH (Homebrew GCC on macOS, GCC on Linux,
or MinGW-w64 GCC on Windows). Apple Clang does not provide `bits/stdc++.h`.

## Neovim

With Neovim 0.11 or newer, add `vim.opt.exrc = true` to your `init.lua`.
Start Neovim from this repository, open `.nvim.lua`, and run `:trust` to approve
the project configuration. Restart Neovim to load it.

Press F3 in a C++ buffer to save, compile, and run the file in an interactive
terminal split. If compilation fails, the quickfix window opens and the cursor
jumps to the first error in the code; use `]q` / `[q` for the next or previous
error. After the program exits, any key closes the split; once you have left
terminal mode (`Ctrl-\ Ctrl-N`), press `q` to close it.

## VS Code

Open this repository folder in VS Code with the Microsoft C/C++ extension.

In a C++ file, type `!cp` and press Tab to insert the template with the cursor
inside `main`.

Use the C++ Run button or the `C++: run active file` launch configuration.
The C/C++ Compile Run extension (`danielpinto8zz6.c-cpp-compile-run`, F6) is
also configured in `.vscode/settings.json` to build into `.build/`.
The default build shortcut (Cmd+Shift+B on macOS, Ctrl+Shift+B elsewhere) uses
the same build task. Debugging also requires LLDB on macOS or GDB on Linux/Windows.

## Build output

Both editors put executables and debug symbols in `.build/` at the repository root.
Source subfolders are preserved: `platforms/example.cpp` builds to
`.build/platforms/example` (`example.exe` on Windows). This location is the same
on every machine, and Git ignores the entire folder. Delete `.build/` at any
time to clean generated files.
