#include<bits/stdc++.h>
using namespace std;
vector<int> e[100005],tp;
int din[100005];
int dp[100005];
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int a,b;
        cin>>a>>b;
        e[a].push_back(b);
        din[b]++;
    }
    fill(dp,dp+n+1,1);
    queue<int>q;
    for(int i=1;i<=n;i++)
    {
        if(din[i]==0) 
        {
            q.push(i);
            dp[i]=1;
        }
    }

    while(q.size())
    {
        int x=q.front();
        q.pop();
        for(auto y:e[x])
        {
            dp[y] = max(dp[y], dp[x] + 1);
            din[y]--;
            if(din[y]==0) q.push(y);
        }
    }
    for(int i=1;i<=n;i++)
    {
        cout<<dp[i]<<endl;
    }
    return 0;
}
