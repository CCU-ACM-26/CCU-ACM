#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t,ans,num[3];
    cin>>t;
    while(t--){
        cin>>num[0]>>num[1]>>num[2];
        sort(num,num+3);
        num[0]++,num[2]--;
        if(num[0]==num[1]&&(num[1]==num[2]&&num[0]==num[2]))ans=1;
        else ans=0;
        cout<<(ans?"YES":"NO")<<endl;
    }
    return 0;
}