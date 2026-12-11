#include<iostream>
using namespace std;
int main()
{
    int T;
    long long n,p,q,i,j,ans;
    cin>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>p>>q;
        ans=n/p+n/q;
        if(p==q){
            ans=ans/2;
        }
        else{
            ans=ans-n/(q*p);
        }
        for(i=2,j=0;j<=n;i++){
            j=i*i;
            if(j<=n && (j%p==0 || j%q==0)) ans--;
        }
        cout<<ans<<endl;
    }
    return 0;
}