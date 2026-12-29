#include <bits/stdc++.h>
using namespace std;

string m(string s1, string s2) {
    int f=s1.size(); 
    int s=s2.size(); 

    vector<int> nums(f+s+10); 
    for (int i=0; i<f; i++) {
        for (int j=0; j<s; j++) {
            nums[i+j]+=(s1[f-i-1]-'0')*(s2[s-j-1]-'0');
        }
    }

    for (int i=0; i<f+s+9; i++) {
        if (nums[i]>9) {
            nums[i+1]+=nums[i]/10; 
            nums[i]%=10; 
        }
    }

    reverse(nums.begin(), nums.end()); 
    
    string res; 
    bool started=false; 

    for (int x : nums) {
        if (x==0 && !started) continue; 
        started=true; 
        res.push_back('0'+x); 
    }
    if (res.empty()) res="0"; 
    return res; 
}

// s1>=s2; 
bool larger(string s1, string s2) {
    int f=s1.size(); 
    int s=s2.size();

    if (f>s) return true; 
    if (s>f) return false; 
    
    for (int i=0; i<f; i++) {
        if (s1[i]>s2[i]) return true; 
        if (s2[i]>s1[i]) return false; 
    }
    return true; 
}

// s1-s2, s1>=s2; 
string sub(string s1, string s2) {
    int f=s1.size(); 
    int s=s2.size(); 

    int borrow=0; 
    for (int i=0; i<f; i++) {
        int x=(s1[f-i-1]-'0')-borrow; 
        if (i<s) x-=(s2[s-i-1]-'0'); 

        if (x<0) {
            x+=10; 
            borrow=1; 
        } else {
            borrow=0; 
        }
        s1[f-i-1]='0'+x; 
    }

    string res; 
    bool started=false; 

    for (char c : s1) {
        if (c=='0' && !started) continue; 
        started=true; 
        res.push_back(c); 
    }
    return res; 
}

string d(string s1, string s2) {
    string cur; 
    string res; 
    bool started=false; 

    for (char c : s1) {
        if (!(cur.empty() && c=='0')) cur.push_back(c); 

        int cnt=0; 
        while (larger(cur, s2)) {
            cur=sub(cur, s2); 
            cnt++; 
        }

        if (cnt==0 && !started) continue; 
        started=true; 
        res.push_back('0'+cnt); 
    }
    if (res.empty()) res="0"; 
    return res; 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s1, s2; 
    char type; 

    cin>>s1>>type>>s2; 

    if (type=='*') {
        cout<<m(s1, s2)<<'\n'; 
    } else {
        cout<<d(s1, s2)<<'\n'; 
    }

    return 0;
}
