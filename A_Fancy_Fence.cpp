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
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        float r=2/(1-(1.0*n/180));
        if(r==(int)r)
            YES;
        else
            NO;
    }

    return 0;
}