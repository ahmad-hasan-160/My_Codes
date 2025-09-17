#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ui unsigned int
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define sortii(x,n) sort(x,x+n)
#define sortid(x,n) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define pb push_back
#define nl "\n"
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main()
{
    fast_io;
    int t,n;
    cin>>t;
    char x;
    while(t--)
    {
        cin>>n;
        int str[n];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<4;j++)
            {
                cin>>x;
                if(x=='#')
                {
                    str[i]=j+1;
                }   
            }
        }
        for(int i=n-1;i>=0;i--)
        {
            cout<<str[i]<<" ";
        }
        cout<<nl;
    }

    return 0;
}