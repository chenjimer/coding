#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7;

struct matrix{
    int n;
    int a[105][105];
};

matrix mul(matrix A,matrix B)//矩阵乘法
{
    matrix C;
    C.n=A.n;
    for(int i=1;i<=C.n;i++)
    {
        for(int j=1;j<=C.n;j++)
        {
            C.a[i][j]=0;
        }
    }//初始化全为0
    for(int i=1;i<=C.n;i++)
    {
        for(int k=1;k<=C.n;k++)
        {
            for(int j=1;j<=C.n;j++)
            {
                C.a[i][j]=(C.a[i][j]+A.a[i][k]*B.a[k][j])%MOD;
            }
        }
    }
    return C;
}

matrix fast_pow(matrix A,int n)
{
    matrix R;
    R.n=A.n;
    for(int i=1;i<=R.n;i++)
    {
        for(int j=1;j<=R.n;j++)
        {
            R.a[i][j]=(i==j)?1:0;
        }
    }
    while(n>0)
    {
        if(n&1)
        {R=mul(R,A);}
        A=mul(A,A);
        n>>=1;
    }
    return R;
} 

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,k;
    cin>>n>>k;
    matrix A;
    A.n=n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin>>A.a[i][j];
            A.a[i][j]%=MOD;
            if(A.a[i][j]<0)
            A.a[i][j]+=MOD;
        }
    }
    matrix R;
    R=fast_pow(A,k);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(j!=1) cout<<' ';
            cout<<R.a[i][j];
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}