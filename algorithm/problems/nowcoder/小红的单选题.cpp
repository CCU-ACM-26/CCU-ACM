#include<iostream>
#include<string>

using namespace std;
int main(){
    int x;
    string ans;
    cin>>x>>ans;
    ans[x-1]=='A'?ans[x-1]='B':ans[x-1]='A';
    cout<<ans;
    return 0;
}