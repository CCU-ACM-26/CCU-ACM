#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> cP(m, 0);
    int r = 0;

    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        int cnt = 0;
        for (int j = 0; j < m; ++j)
            if (s[j] == '1') { ++cnt; cP[j] ^= 1; }
        r += cnt & 1;
    }

    int c = 0;
    for (int j = 0; j < m; ++j) c += cP[j];

    long long ans = 0;
    if (r == 2 && c == 2)      ans = 2;
    else if (r == 0 && c == 2) ans = n;
    else if (r == 2 && c == 0) ans = m;
    cout << ans << '\n';
    return 0;
}