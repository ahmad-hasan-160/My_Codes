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
const int N=1e7+1,M=1e9+7;
ll pf[N];
#include<bits/stdc++.h>
using namespace std;

int main()
{
    fast_io;
    for(int i=1,j=1;j<N;i+=2,j++)
    {
        pf[j]=i+pf[j-1];
    }
    int t,n,k;
    cin >> t;
    while(t--)
    {
        cin>>n>>k;
        if((n%2!=0 && k%2==0) || (n%2==0 && k%2!=0) || pf[k]>n)
            NO;
        else   
            YES;
    }


    return 0;
}