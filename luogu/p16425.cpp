#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,d,cnt=0;
signed main()
{
    cin>>n>>m>>d;
    if(d==0)
    {
        cnt=m-n;
        if(cnt<0) cnt=-1;
        cout<<cnt;
        return 0;
    }
    else
    {
        cnt=m-n*(d+1);
        if(cnt<0) 
        {
            cnt=-1;
            cout<<cnt;
            return 0;
        }
        else
        {
            int res=m-n*(d+1);//剩余体力
            if(res<0)
            {
                cnt=-1;
                cout<<cnt;
                return 0;
            }
            else
            {
                cnt=0;
                if(res>=n)
                {
                    // 前n杯可在接Y时顺带接（每杯额外耗1体力），剩余体力每(d+1)接一杯
                    cnt = n + (res - n) / (d+1);
                    cout<<cnt;
                    return 0;
                }
                else
                {
                    // 剩余体力不足n杯，全部用来接Z（每杯耗1体力，因res已扣除基础消耗）
                    cout<<res;
                    return 0;
                }
            }
        }
    }
    return 0;
}