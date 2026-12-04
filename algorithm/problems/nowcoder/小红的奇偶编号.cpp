#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,i,j,w;//j为偶数，i为奇数
        string s;
        cin >> n >> s;
        vector<string> results(n);
        results.clear();

        for(i=-1,j=0,w=0;w<n;w++)
        {
            if(s[w]=='0')
            {
                i+=2;
                results.push_back(to_string(i));
            }
            else
            {
                j+=2;
                results.push_back(to_string(j));
            }
            if(i>n || j>n) 
            {
                break;
            }
        }
        
        if(i>n || j>n)
        {
            cout << "-1" << endl;
        }
        else
        {
            for(const auto& result : results)
            {
                cout << result << " ";
            }
            cout << endl;
        }
        
    }
}