#include <bits/stdc++.h>
using namespace std;
vector<int> e[5005], tp;
int din[5005];
int dp[5005];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int x, y;
        cin >> x >> y;
        e[x].push_back(y);
        din[y]++;
    }
    queue<int> q;
    for (int i = 1; i <= n; i++)
    {
        if (din[i] == 0)
        {
            q.push(i);
            dp[i] = 1; // 生产者
        }
    }
    while (q.size())
    {
        int x=q.front();
        q.pop();
        for(auto y:e[x])
        {
            dp[y]=(dp[y]+dp[x])%80112002;
            din[y]--;
            if(din[y]==0)
            {
                q.push(y);
            }
        }
    }
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        if(e[i].size()==0)//没有出度,顶级
        {
            ans=(ans+dp[i])%80112002;
        }
    }
    cout<<ans;
    return 0;
}
