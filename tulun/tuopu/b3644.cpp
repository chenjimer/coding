#include<bits/stdc++.h>
using namespace std;
vector<int>e[105],tp;//e存邻接点
int din[105];//存入度
int n;
void  tpsort()
{
    queue<int>q;
    for(int i=1;i<=n;i++)
    {
        if(din[i]==0) q.push(i);}
        while(q.size())
        {
            int x=q.front();
            q.pop();
            tp.push_back(x);
            for(auto y:e[x])
            {
                if(--din[y]==0) q.push(y);
            }
        }
    
    return;
}
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int t;
        while(cin>>t)
        {
            if(t==0) break;
            else
            {
                e[i].push_back(t);
                din[t]++;
            }
        }
    }
    tpsort();
    for(auto x:tp) cout<<x<<' ';
    return 0;
}