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
#define fastio ios::sync_with_stdio(0); cin.tie(0);
#define nl "\n"
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;
int main()
{
    fastio
    int n,k;
    cin>>n>>k;
    int a[n+1];
    int pf[n+1]={0};
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]; 
        pf[i]=a[i]+pf[i-1];  
    }
    int min=INT_MAX,index=0;
    for(int i=k;i<=n;i++)
    {
        if((pf[i]-pf[i-k])<min)
        {
            min=pf[i]-pf[i-k];
            index=i-k+1;
        }
    }
    cout<<index<<nl;

    return 0;
}