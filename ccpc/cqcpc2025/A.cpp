#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int ans = 0;
        int n;
        cin>>n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            ans = ans | a[i];
        }
        int cnt = 0; // 操作数
        bool flag = 0;
        while (1)
        {
            for (int i = 0; i < n; i++)
            {
                if (a[i] != ans)
                    break;
                if (i == n - 1)
                {
                    flag = 1;
                    cout << cnt << endl;
                } // 说明已经到了最后,最小t
            }
            if (flag)
                break;
            if (!flag)
            {
                vector<int>b=a;
                cnt++;
                for (int i = 0; i < n; i++)
                {
                    int op = (i + cnt) % n;
                    a[i] = b[i] | b[op];
                }
                
            }
        }
    }

    return 0;
}