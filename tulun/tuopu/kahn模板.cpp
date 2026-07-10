#include<bits/stdc++.h>
using namespace std;
int n;
vector<int> e[1145],tp;//如此,e为二维数组,存储x的邻接点,tp存储拓扑序
int din[1145];//din数组存储x的入度

bool toposort()
{
    queue<int>q;
    for(int i=1;i<=n;i++)
    {
        if(din[i]==0) q.push(i);//如果入度为0,放入队列
    }
    while(q.size())
    {
        int x=q.front();
        q.pop();
        tp.push_back(x);//放入排序数组
        for(auto y:e[x])//遍历x的邻接点
        {
            if(--din[y]==0) q.push(y);
        }
    }
}
//另外,输入点时要记得同时处理:din[t]++;