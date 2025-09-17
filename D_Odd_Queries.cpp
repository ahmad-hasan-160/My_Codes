#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
const int N=1e7+7,M=1e9+7;
ll pf[N];


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        int a[n+1]={0},pf[n+1]={0};
        ll sum=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]; 
            pf[i]+=a[i]+pf[i-1];  
            sum+=a[i];
        }
        while(q--)
        {
            int l,r,k;
            cin>>l>>r>>k;
            ll result=sum-(pf[r]-pf[l-1])+k*(r-l+1);
            (result%2!=0) ? YES : NO;
        }
        
    }

    return 0;
}