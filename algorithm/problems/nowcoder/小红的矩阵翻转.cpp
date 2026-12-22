#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main(){
    vector<string> b,a;
    string s;
    int n,m,i,ans=0;
    cin>>n>>m;
    for(i=0;i<n;i++){
        cin>>s;
        b.push_back(s);
    }
    for(i=0;i<n;i++){
        cin>>s;
        a.push_back(s);
    }
    for(i=0;i<n;i++){
        if(b[i].compare(a[i])!=0){
            ans++;
            continue;
        }
    }
    cout<<ans;
    return 0;
}