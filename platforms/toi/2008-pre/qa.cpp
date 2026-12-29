#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a1, a2, b1, b2; 
    cin>>a1>>a2>>b1>>b2; 

    double x=(b2-b1)/(a1-a2); 
    double y=a1*x+b1;
    x=round(x*100)/100; 
    y=round(y*100)/100; 
    if (fabs(x) < 0.005) x = 0;
    if (fabs(y) < 0.005) y = 0;
    cout<<fixed<<setprecision(2); 
    cout<<x<<'\n'; 
    cout<<y<<'\n'; 

    return 0;
}
