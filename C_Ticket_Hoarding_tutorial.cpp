#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define nl "\n"
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;


int main()
{
    fast_io;
    int t;
    cin>>t;
    while(t--)
    {
        ll n,m,k,tax=0,buy=0,ans=0;
        cin>>n>>m>>k;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];   
        }
        sortii(a);
        for(int i=0;i<n;i++)
        {
            buy=min(m,k);
            ans+=buy*(a[i]+tax)*1LL;
            tax+=buy;
            k-=buy;
        }
        cout<<ans<<nl;
    }

    return 0;
}