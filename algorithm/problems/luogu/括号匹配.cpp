#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int T,q,h;
    string s;
    vector<char> c;
    cin>>T;
    while(T--){
        int i;
        q=h=0;
        c.clear();
        cin>>s;
        for(char z:s){
            if(z=='('||(z=='['||z=='{'))c.push_back(z),q++;
            else{
                h++;
                if(c.empty())continue;
                if(z==')' && c.back()=='(') c.pop_back();
                if(z=='}' && c.back()=='{') c.pop_back();
                if(z==']' && c.back()=='[') c.pop_back();
            }
        }
        if(c.empty() && q-h==0)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}