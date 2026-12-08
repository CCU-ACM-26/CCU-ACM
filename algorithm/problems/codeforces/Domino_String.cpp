#include<iostream>
#include<string>
using namespace std;

int main(){
    int t,n,i;
    string s;
    cin>>t;
    while(t--){
        cin>>n>>s;
        for(i=0;s[i]==s[i+1];i++){
        }
        cout<<i+1<<endl;
    }
    return 0;
}