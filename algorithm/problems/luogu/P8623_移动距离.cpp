#include<iostream>
using namespace std;

int jdz(int a)
{
    if(a<0) return -a;
    else return a;
}


int main()
{
    int w,m,n,i=1,j,k;
    int a[2][2]={0,0,0,0};//0行存m，1行存n；0排存x，1排存y
    cin>>w>>m>>n;
    while(a[0][1]==0 || a[1][1]==0)
    {
        if(n>(i-1)*w && n<=i*w)
        {
            if(i%2==0) a[1][0]=(i*w+1)-n;
            else a[1][0]=w-(i*w-n);
            a[1][1]=i;
        }
        if(m>(i-1)*w && m<=i*w)
        {
            if(i%2==0) a[0][0]=(i*w+1)-m;
            else a[0][0]=w-(i*w-m);
            a[0][1]=i;
        }
        i++;
    }
    cout<<jdz(a[0][0]-a[1][0])+jdz(a[0][1]-a[1][1]);
    return 0;
}