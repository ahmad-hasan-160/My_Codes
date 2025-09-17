/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,odd=0,even=0;cin>>n;
    vi a(n),v;in(a);
    for(int i=0;i<n;i++)(i&1)?odd+=a[i]:even+=a[i];
    if(odd>=even)
        for(int i=0;i<n;i++)cout<<((i&1^1)?1:a[i])<<" ";
    else
        for(int i=0;i<n;i++)cout<<((i&1)?1:a[i])<<" ";
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}