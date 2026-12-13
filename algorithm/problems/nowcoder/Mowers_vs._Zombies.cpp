#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
    int m,W,n,t,r;
    vector<int> fr;
    map<int,int>tr;
    cin>>m>>W>>n;
    fr.resize(n,-1);
    for(int i=0;i<n;i++){
        cin>>t>>r;
        tr[t]=r;
        if(fr[r-1]==-1 || fr[r-1]>t) fr[r-1] = t;
    }
    for(auto &i : tr){
        t=i.first,r=i.second;
        if(t-fr[r-1]-W>0){
            cout<<"NO";
            goto a;
        }
    }
    cout<<"YES";
a:    return 0;
}