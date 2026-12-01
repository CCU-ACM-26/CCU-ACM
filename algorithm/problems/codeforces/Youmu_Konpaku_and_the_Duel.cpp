#include<iostream>
using namespace std;

int lj(int x)
{
    int a=0,i;
    for(i=0;a<x;)
    {
        i++;
        a+=i;
    }
    //i--;
    //cout<<a<<endl;
    //cout<<i<<endl;
    return i;
}


int main()
{
    int t,x,a=0,b=0,i,ans;
    cin>>t;
    while(t--)
    {
        ans=0;
        cin>>x;
        //cout<<lj(x)<<endl;
        a=lj(x);
        b=a;
        while(true)
        {
            for(i=0;b<x;)
            {
                i++;
                b+=a-i;
            }
            if(ans==0 || a+i<=ans)ans=a+i,a++,i=0,b=a;
            else break;
        }
        cout<<ans<<endl;
    }
    return 0;
}