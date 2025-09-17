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
    int n,k,mx=-1,mn=1e9,m1=0;cin>>n>>k;
    vi a(n),b(n);in(a);in(b);
    set<int>s;
    for(int i=0;i<n;i++){
        if(b[i]==-1)
            m1++;
    }
    for(int i=0;i<n;i++){
        if(b[i]!=-1){
            mx=max(a[i]+b[i],mx);
            mn=min(a[i]+b[i],mn);
            s.insert(a[i]+b[i]);
        }
        else{
            mx=max(a[i],mx);
            mn=min(a[i],mn);
        }
    }
    if(m1==n){
        cout<<k-(mx-mn)+1<<endl;
        return;
    }
    if(s.L>1){
        cout<<0<<endl;
        return;
    }
    if(s.L==1){
        if(mx>*s.begin() || mx>mn+k)
            cout<<0<<endl;
        else
            cout<<1<<endl;
        return;
    }
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}