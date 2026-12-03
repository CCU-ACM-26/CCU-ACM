#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int t,l,a,b,i,j,ans;
    cin>>t;
    while(t--)
    {
        ans=0;
        cin>>l>>a>>b;
        vector<int> a1(a),b1(b);
        a1.clear();
        b1.clear();
        for(i=0;;i++)
        {
            auto it = find(a1.begin(), a1.end(), i*a%l);
            if(it==a1.end())
            {
                a1.push_back(i*a%l);
            }
            else
            {
                break;
            }
        }
        for(i=0;;i++)
        {
            auto it = find(b1.begin(), b1.end(), i*b%l);
            if(it==b1.end())
            {
                b1.push_back(i*b%l);
            }
            else
            {
                break;
            }
        }
        for(i=0;i<a1.size();i++)
        {
            for(j=0;j<b1.size();j++)
            {
                if(a1[i]==b1[j])
                {
                    ans++;
                    break;
                }
            }
            
        }
        cout<<ans<<endl;
    }
}