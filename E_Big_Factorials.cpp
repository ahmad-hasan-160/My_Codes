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
    ll n;
    cin>>n;
    ll sum=1;
    for(int i=n;i>=1;i--)
    {
        sum*=i;
        sum%=10000;
    }
    if(n==0)
        cout<<1<<nl;
    else if(sum==0 && n>=7)
        cout<<"0000"<<nl;
    else
        cout<<sum%10000<<nl;

    return 0;
}