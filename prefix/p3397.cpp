#include<bits/stdc++.h>
using namespace std;
#define int long long
int diff[1005][1005];
signed main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int fx,fy,ex,ey;
        cin>>fx>>fy>>ex>>ey;
        diff[fx][fy]++;
        diff[fx][ey+1]--;
        diff[ex+1][fy]--;
        diff[ex+1][ey+1]++;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            diff[i][j]+=diff[i-1][j]+diff[i][j-1]-diff[i-1][j-1];
            cout<<diff[i][j];
            if(j!=n) cout<<' ';
        }
        cout<<endl;
    }

    return 0;
}