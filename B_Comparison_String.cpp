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
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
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
    int t;
    cin>>t;
    int n;
    while(t--)
    {
        cin>>n;
        string s;
        cin>>s;
        int cnt=1,min=1;
        for(int i=0;i<n-1;i++)
        {
            if(s[i]==s[i+1]) 
                cnt++;
            else
            {
                if(cnt>min)
                {
                    min=cnt;
                }
                cnt=1;
            }  
        }
        if(n==1)
            cout<<2<<nl;
        else
            cout<<max(cnt,min)+1<<nl;
    }

    return 0;
}