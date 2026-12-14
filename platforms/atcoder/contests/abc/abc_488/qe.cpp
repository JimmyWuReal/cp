#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    long long K;
    cin>>N>>K;

    vector<long long> A(N);

    for (int i=0; i<N; i++) cin>>A[i];

    long long lo=*min_element(A.begin(), A.end());
    long long hi=*max_element(A.begin(), A.end());

    auto check=[&](long long x) {
        vector<long long> p(N+1);

        for (int i=0; i<N; i++) p[i+1]=p[i]+A[i]-x-1;

        vector<long long> v=p;
        sort(v.begin(), v.end());
        v.erase(unique(v.begin(), v.end()), v.end());

        int M=v.size();
        int S=1;
        while (S<M) S*=2;

        vector<long long> seg(2*S);

        auto add = [&](int i) {
            i+=S;
            seg[i]++;

            while (i>1) {
                i/=2;
                seg[i]=seg[2*i]+seg[2*i+1];
            }
        };

        auto query=[&](int l, int r) {
            long long res=0;

            l+=S; r+=S;

            while (l<r) {
                if (l&1) res+=seg[l++];
                if (r&1) res+=seg[--r];

                l/=2; r/=2;
            }
            return res;
        };

        long long cnt=0;

        for (int i=0; i<=N; i++) {
            int id=lower_bound(v.begin(), v.end(), p[i])-v.begin();

            cnt+=query(id+1, M);
            add(id);
        }

        return cnt>=K;
    };

    while (lo<hi) {
        long long mid=lo+(hi-lo)/2;

        if (check(mid)) hi=mid;
        else lo=mid+1;
    }

    cout<<lo<<'\n';

    return 0;
}