#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
const int N=1e7+7;
ll hsh[N];

#include<bits/stdc++.h>
using namespace std;

int main()
{
    for(ll i=1;i<=5e5;i++)
    {
        hsh[i]=8*i*i;
        hsh[i]+=hsh[i-1];            
    }
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        cout<<hsh[n/2]<<"\n";
    }

    return 0;
}