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
    int n;cin>>n;
    int a[n];
    vi v;
    for(int i=0;i<n;i++){
        cin>>a[i];   
    }
    sort(a,a+n);
    for(int i=1;i<n;i++){
        if(a[i]%a[0]==0){
            v.pb(a[i]);
        }
    }
    if(v.L>0){
        if(v[0]==a[0]){
            cout<<"Yes"<<endl;
            return;
        }
        int g=v[0];
        for(int i=1;i<v.L;i++){
            g=gcd(v[i],g);
        }
        if(g==a[0]){
            cout<<"Yes"<<endl;
            return;        
        }
    }
    cout<<"No"<<endl;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}