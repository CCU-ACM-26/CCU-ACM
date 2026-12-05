#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    int n,ans=0,i,j;
    string xm;
    vector<string> zl;

    cin >> n;
    while(n--)
    {
        cin>>xm;
        if(xm[0]=='z'&&xm[1]=='h')
        {
            zl.push_back(xm);
        }
        else if(xm[0]=='l')
        {
            zl.push_back(xm);
        }
    }
    for(i=0;i<zl.size();i++)
    {
        if(zl[i][0]=='z'&&zl[i][1]=='h')
        {
            for(j=i+1;j<zl.size();j++)
            {
                if(zl[j][0]=='l')
                {
                    ans++;
                }
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}