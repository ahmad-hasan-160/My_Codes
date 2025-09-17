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
const int N=1e5+1,M=1e9+7;


#include<bits/stdc++.h>
using namespace std;
int main()
{
    fast_io;
    int n,m;
    cin>>n>>m;
    int a[n],index[n+1]={0};
    for(int i=0;i<n;i++)
    {
        cin>>a[i];   
    }
    int sf[N]={0};
    for(int i=n-1;i>=0;i--)
    {
        if(sf[a[i]]==0)
        {
            index[i]=1+index[i+1];
            sf[a[i]]=1;
        }
        else
            index[i]=index[i+1];
    }
    int x;
    while(m--)
    {
        cin>>x;
        cout<<index[x-1]<<nl;
    }

    return 0;
}