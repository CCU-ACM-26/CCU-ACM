#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<long long> stu,food;
    long long n,k,fo;
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>fo;
        stu.push(i);
        food.push(fo);
    }
    while(!stu.empty()){
        long long a,b;
        a=food.front();
        b=stu.front();
        a-=k;
        food.pop();
        stu.pop();
        if(a>0)food.push(a),stu.push(b);
        else cout<<b<<' ';
    }
    return 0;
}