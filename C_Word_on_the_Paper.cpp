#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define pb push_back
const int N=1e7+7;
ll hsh[N];


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s,r;
        for(int i=0;i<8;i++)
        {
            cin>>s;
            for(int i=0;i<8;i++)
            {
                if(s[i]!='.')
                {
                    r+=s[i];
                    break;
                }
            }
        }
        cout<<r<<endl;  
    }

    return 0;
}