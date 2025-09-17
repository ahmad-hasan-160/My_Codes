#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ld long double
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
#define pi acos(-1)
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
        int n,a,b;
        cin>>n>>a>>b;
        if(a*2<=b)
            cout<<n*a<<nl;
        else
        {
            if(n%2==0)
                cout<<(n/2)*b<<nl;
            else
                cout<<a+(n/2)*b<<nl;
        }
        
    }

    return 0;
}