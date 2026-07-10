// #include <iostream>
// #include <set>
// #include <map>
// #include<algorithm>
// using namespace std;
// struct info{
// int id;
// int time;
// bool operator<( info& a)const{
//     return time<a.time;
//     return id<a.id;
// }
// };

// int main()
// {
//     int T;
//     cin >> T;
//     set<info>sHot,sPot;
    
//     for(int i=1;i<=T;i++) {
//         struct info INFO;
//         INFO.id=i;
//         int aTime,bTime;
//         cin>>aTime>>bTime;
//         int hot,pot;
//         cin>>hot>>pot;
//         if(hot==1&&pot==0) {
//             INFO.time=aTime;
//             sHot.insert(INFO);
//         }

//         else if(hot==0&&pot==1) {
//             INFO.time=bTime;
//             sPot.insert(INFO);
//         }

//         else if(hot==1&&pot==1) {
//             if(aTime<bTime) {
//                 INFO.time=aTime;
//                 sHot.insert(INFO);
//             }
//             else {
//                 INFO.time=bTime;
//                 sHot.insert(INFO);
//             }
//         }
        
//     }
//     for(auto x:sHot) {
//         cout<<x.time<<" ";
//     }
//     cout<<endl;
//     for(auto x:sPot) {
//         cout<<x.time<<" ";
//     }
//     cout<<endl;
//      /**
//      * key  编号   value时间
//      */
//     // map<int,int> m;
//     // /**
//     //  * 输出辣汤的结果
//     //  */
//     // set<map<int,int>> sPot;
//     // /**
//     //  * 输出的清汤的结果
//     //  */
//     // set<map<int,int>>sHot;
//     // for (int i = 1; i <=T;i++) {
//     //     int aTime,bTime;
//     //     cin>>aTime>>bTime;
//     //     int hot,pot;
//     //     cin>>hot>>pot;
//     //     cin>>hot>>pot;
//     //     if(hot==1&&pot==0) {
//     //         m[i]=aTime;
//     //         sHot.insert(i,m[i]);
//     //     }
//     //     else if(hot==0&&pot==1) {
//     //         m[i]=bTime;
//     //         sPot.insert(i,m[i]);
//     //     }
//     //     else {
//     //         if(aTime<bTime) {
//     //             m[i]=aTime;
//     //             sHot.insert(i,m[i]);
//     //         }
//     //         else if(aTime>bTime) {
//     //             m[i]=bTime;
//     //             sPot.insert(i,m[i]);
//     //         }
//     //     }
//     // }
//     // for(map &x:sPot)
//     // {
//     //     cout<<x.<<" ";
//     // }
//     system("pause");
//         return 0;
// }
#include <iostream>
#include <algorithm>
using namespace std;
struct info{
    int id;
    int time;
};
bool cmp(info x,info y) {
    if(x.time==y.time) {
        return x.id<y.id;
    }
    return x.time<y.time;
}
int main( ){
int T;
cin>>T;
struct info resulthot[100005],resultpot[100005];
int ansHot=0,ansPot=0;
for(int i=1;i<=T;i++) {
int hotTime,potTime;
cin>>hotTime>>potTime;
int  hot,pot;
cin>>hot>>pot;
if(hot==1&&pot==0) {
    resulthot[ansHot].id=i;
   resulthot[ansHot].time=hotTime;
   ansHot++;
}
else if(hot==0&&pot==1) {
    resultpot[ansPot].id=i;
    resultpot[ansPot].time=potTime;
    ansPot++;
}
else if(hot==1&&pot==1) {
    if(hotTime<potTime) {
        resulthot[ansHot].id=i;
        resulthot[ansHot].time=hotTime;
        ansHot++;
    }
    else {
        resultpot[ansPot].id=i;
        resultpot[ansPot].time=potTime;
        ansPot++;
    }
}
}
sort(resulthot,resulthot+ansHot,cmp);
sort(resultpot,resultpot+ansPot,cmp);
cout<<ansHot<<" ";
for(int i=0;i<ansHot;i++) {
cout<<resulthot[i].id<<" ";
}
cout<<endl;
cout<<ansPot<<" ";
for(int i=0;i<ansPot;i++){
    cout<<resultpot[i].id<<" ";
}
cout<<endl;
system("pause");
return 0;
}