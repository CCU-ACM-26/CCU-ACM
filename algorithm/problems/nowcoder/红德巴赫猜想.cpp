#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    if(x&1){//奇数
        cout<<"9"<<" ";
        if(((x-9)/2)&1){
            cout<<(x-9)/2-1<<" "<<(x-9)/2+1;
        }
        else{
            cout<<(x-9)/2<<" "<<(x-9)/2;
        }
    }
    else{//偶数
        cout<<"4"<<" "<<"4"<<" "<<x-8;
    }
    return 0;
}