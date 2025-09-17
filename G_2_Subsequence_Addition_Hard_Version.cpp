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
        int n;
        cin>>n;
        ll a[n],pf[n]={0};
        pf[0]=1;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];   
        }
        sort(a,a+n);
        bool p=true;
        for(int i=1;i<n;i++)
        {
            pf[i]+=a[i]+pf[i-1];
        }
        for(int i=1;i<n;i++)
        {
            if(a[i]>pf[i-1])
            {
                p=false;
                break;
            }
        }
        if(n==1 && a[0]>1)
            NO;
        else
            p ? YES : NO;

    }

    return 0;
}