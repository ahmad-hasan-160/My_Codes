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
    string s,r;
    cin>>s>>r;
    int n=s.size(),s1=0,s2=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]==r[i] || s[i]+32==r[i] || s[i]-32==r[i])
            continue;

        if(s[i]>='a' && s[i]<='z')
        {
            s1+=s[i]-32;
        }
        else
            s1+=s[i];
        if(r[i]>='a' && r[i]<='z')
        {
            s2+=r[i]-32;
        }
        else
            s2+=r[i];
        
        break;

    }
    s1>=s2 ? (s1==s2 ? cout<<0<<nl : cout<<1<<nl) : cout<<-1<<nl;

    return 0;
}