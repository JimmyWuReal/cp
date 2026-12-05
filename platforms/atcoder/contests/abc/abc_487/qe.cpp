#include <bits/stdc++.h>
using namespace std;

using ll=long long;

const ll MOD=998244353;

ll exp(ll x) {
    if (x==0) return 1;

    if (x%2==0) {
        ll ans=exp(x/2)%MOD;
        return ans*ans%MOD;
    } else {
        ll ans=exp(x-1)*10%MOD;
        return ans;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll a, b, k; cin>>a>>b>>k;

    if (a%2==0 || a%5==0) {
        cout<<-1<<'\n';
        return 0;
    }

    ll ra=10%a;
    ll da=1;

    while (ra!=1) {
        ra=ra*10%a;
        da++;
    }

    if (b%2==0 || b%5==0) {
        ll res=exp(da*k);
        cout<<(res-1+MOD)%MOD<<'\n';
    } else {
        ll rb=10%b;
        ll db=1;

        while (rb!=1) {
            rb=rb*10%b;
            db++;
        }

        ll g=gcd(da,db);
        ll d=db/g;

        if (d==1) {
            cout<<-1<<'\n';
            return 0;
        }

        ll t=k+(k-1)/(d-1);
        ll L=da*t;

        ll res=exp(L);
        cout<<(res-1+MOD)%MOD<<'\n';
    }

    return 0;
}