#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define pb push_back
const int N=1e7+7;
ll hsh[N];

bool gold(int n,int m)
{
    if(n==m)
        return true;
    else if(n%3!=0)
        return false;
    else
    {
        return (gold(n/3,m) || gold(2*n/3,m));
    }
}

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        bool result=gold(n,m);
        (result) ? YES : NO;
    }

    return 0;
}