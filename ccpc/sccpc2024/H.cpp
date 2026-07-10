#include <iostream>
using namespace std;
int main() {
long long  T;
cin>>T;
for(long long  i=1;i<=T;i++) {
    long long x;
    cin>>x;
    if(x%3==0)
    {
        cout<<"1"<<" "<<x/3<<endl;
    }
    else if(x%3==1)
    {
        cout<<"0"<<" "<<(x+2)/3<<endl;
    }
    else 
    {
        cout<<"0"<<" "<<(x+1)/3+1<<endl;
    }
    // if(x%3==0)
    // {
    //     cout<<1<<' '<<x/3<<endl;
    // }
    // else
    // {
    //     cout<<0<<' '<<x-x/3<<endl;
    // }
//     bool flag=0;
//     long long z=x/3;
//     long long t=z%3;
//     if(x==1) {
//         cout<<0<<" "<<1;
//         flag=1;
//     }
//     else if(x==2) {
//         cout<<0<<" "<<2;
//         flag=1;
//     }
//     else if(x==3) {
//         cout<<1<<" "<<1<<endl;
//         flag=1;
//     }
//     if(flag) {
//  if(t==0) {
//         cout<<1<<" "<<z<<endl;
//     }
//     else {
//         cout<<0<<" ";
//         if(t==1) {
//             cout<<2*(z-1)+1<<endl;
//         }
//         else if(t==2) {
// cout<<2*(z-1)+2;
//         }
//     }
//     }
   
    
}
// system("pause");
    return 0;
}