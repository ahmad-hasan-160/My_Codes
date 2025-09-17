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
    int n;
    cin>>n;
    int x;
    ll sum=0,sum2=0,sum3=0;
    vector<int>v,v2;
    for(int i=0;i<n;i++)
    {
        cin>>x;
        sum+=x;
    }
    for(int i=0;i<n-1;i++)
    {
        cin>>x;
        sum2+=x;
    }
    for(int i=0;i<n-2;i++)
    {
        cin>>x;
        sum3+=x;
    }
    cout<<sum-sum2<<nl<<sum2-sum3<<nl;

    return 0;
}