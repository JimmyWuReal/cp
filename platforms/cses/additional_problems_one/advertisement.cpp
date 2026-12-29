#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 
    vector<int> a(N); 
    for (int &x : a) cin>>x; 

    vector<int> right(N); 
    vector<int> left(N); 

    stack<int> st; 

    for (int i=0; i<N; i++) {
        while (!st.empty() && a[i]<a[st.top()]) {
            right[st.top()]=i-st.top()-1; 
            st.pop(); 
        }
        st.push(i); 
    }

    while (!st.empty()) {
        right[st.top()]=N-st.top()-1; 
        st.pop(); 
    }

    for (int i=N-1; i>=0; i--) {
        while (!st.empty() && a[i]<a[st.top()]) {
            left[st.top()]=st.top()-i-1; 
            st.pop(); 
        } 
        st.push(i); 
    }

    while (!st.empty()) {
        left[st.top()]=st.top(); 
        st.pop(); 
    }
    
    long long ans=0; 

    for (int i=0; i<N; i++) {
        ans=max(ans, (long long)a[i]*(left[i]+right[i]+1)); 
    }

    cout<<ans<<'\n'; 

    return 0;
}
