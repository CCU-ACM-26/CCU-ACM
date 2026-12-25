#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k,i;
        cin>>a>>d>>l>>r>>k;
        while(k--){
            if(a>=l && a<=r) a=r+1,k++;
            else a+=d;
        }
        a-=d;
        cout<<a<<endl;
    }
    return 0;
}