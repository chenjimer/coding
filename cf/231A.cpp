#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int cnt=0;
    for(int j=1;j<=n;j++)
    {
        int ans=0;
        for(int i=1;i<=3;i++)
        {
            int t;
            cin>>t;
            ans+=t;
        }
        if(ans>=2)
        {
            cnt++;
        }
    }
    cout<<cnt;
    return 0;
}