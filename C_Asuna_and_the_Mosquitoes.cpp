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
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,o=0,e=0,mx=-1,sum=0;
    cin>>n;
    vi a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
        mx=max(a[i],mx);
        (a[i]%2)?o++:e++;   
    }
    (o==0||e==0)?cout<<mx<<endl:cout<<sum-(o-1)<<endl;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}