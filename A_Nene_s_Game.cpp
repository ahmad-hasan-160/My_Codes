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
    int k,q;
    while(t--)
    {
        cin>>k>>q;
        int a[k+1];
        for(int i=1;i<=k;i++)
        {
            cin>>a[i];   
        }
        int b[q+1],ans[q+1];
        for(int i=1;i<=q;i++)
        {
            cin>>b[i];
            if(b[i]<a[1])
                ans[i]=b[i];
            else
                ans[i]=a[1]-1;
        }
        for(int i=1;i<=q;i++)
        {
            cout<<ans[i]<<" ";
        }
        cout<<nl;
    }
    

    return 0;
}