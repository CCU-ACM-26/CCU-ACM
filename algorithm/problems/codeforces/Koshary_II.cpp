#include <iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long x,k;
        cin>>x>>k;
        if(x>=3*k/2 && x<=(5*k+1)/2) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}