#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
        long long m=0,C=0,S=0;
        for (int i=1;i<=n;++i) {
            long long a;
            cin>>a;
            m=max(m,a);
            C+=m;
            S+=max(m,x);
            long long front=x+S;
            long long back=C+max(m,x);
            cout<<max(front,back)<<(i==n?'\n':' ');
        }
    }
    return 0;
}