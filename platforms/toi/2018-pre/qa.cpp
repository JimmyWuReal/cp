#include <bits/stdc++.h>
using namespace std;

bool isnum(string s) {
    for (char c : s) {
        if (c-'0'<0 || c-'0'>9) return false; 
    }
    return true; 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; cin>>s; 

    while (!s.empty() && (s.back()=='\r' || s.back()==' ')) s.pop_back();  

    vector<string> a; 

    int sz=s.size(); 

    string ce=""; 
    int cn=0; 
    for (int i=0; i<sz; i++) {
        if (s[i]=='(' || s[i]==')') {
            if (cn!=0) {
                a.push_back(to_string(cn)); 
                cn=0; 
            } else if (!ce.empty()) {
                a.push_back(ce); 
                ce=""; 
            }
            string temp;
            temp+=s[i];  
            a.push_back(temp); 
        } else if (isalpha(s[i])) {
            if (cn!=0) {
                a.push_back(to_string(cn)); 
                cn=0; 
            }
            if (isupper(s[i]) && !ce.empty()) {
                a.push_back(ce); 
                ce=""; 
            }
            ce.push_back(s[i]); 
        } else {
            if (!ce.empty()) {
                a.push_back(ce); 
                ce=""; 
            }
            cn=cn*10+(s[i]-'0'); 
        }
    }
    if (cn!=0) {
        a.push_back(to_string(cn)); 
    }
    if (!ce.empty()) {
        a.push_back(ce); 
    }

    reverse(a.begin(), a.end()); 

    map<string, int> cnt; 

    int b=1; 
    int m=1; 

    stack<int> mu; 

    for (string x : a) {
        if (isnum(x)) {
            m*=stoi(x); 
        } else {
            if (x==")") {
                mu.push(m); 
                b*=m; 
                m=1; 
            } else if (x=="(") {
                int last=mu.top(); 
                mu.pop(); 
                b/=last; 
            } else {
                cnt[x]+=m*b; 
                m=1; 
            }
        }
    }

    cout<<s<<'\n'; 

    for (auto &[k, v] : cnt) {
        cout<<k<<":"<<v<<'\n'; 
    }

    return 0;
}
