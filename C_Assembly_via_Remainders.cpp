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
    int t;
    cin>>t;
    int n;
    while(t--)
    {
        cin>>n;
        int a[n-1],b[n];
        for(int i=0;i<n-1;i++)
        {
            cin>>a[i];
            if(i==0)
                b[i]=a[i]+1;
            else
                b[i]=b[i-1]+a[i-1];
            if(b[i]<=a[i])
            {
                b[i]=a[i]+1;
                while(b[i]%b[i-1]!=a[i-1])
                {
                    b[i]++;
                }
            }   
        }

        b[n-1]=b[n-2]+a[n-2];

        for(int i=0;i<n;i++)
        {
            cout<<b[i]<<" ";
        }

        cout<<nl;

    }

    return 0;
}