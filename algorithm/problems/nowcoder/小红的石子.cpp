#include<iostream>
using namespace std;
int main(){
    int a[3],sum,ave,ave1,ans=0;
    cin>>a[0]>>a[1]>>a[2];
    sum=a[0]+a[1]+a[2];
    ave=sum/3;
    ave1=(sum%3==0?ave:(ave+1));
    for(int i=0;i<3;i++){
        if(ave1-a[i]>0) ans+=ave1-a[i];
    }
    cout<<ans;
    return 0;
}