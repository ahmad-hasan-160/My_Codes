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
    int n,q,x;cin>>n>>q;
    vi a(n),pf(n);in(a);
    pf[0]=a[0];
    for(int i=1;i<n;i++)
        pf[i]=pf[i-1]+a[i];
    for(int i=1;i<n;i++)
        a[i]=max(a[i],a[i-1]);
    while(q--){
        cin>>x;
        auto it=u_b(a.B,a.E,x);
        int pos=it-a.B-1;
        if(pos>=0)
            cout<<pf[pos]<<" ";
        else
            cout<<0<<" ";
    }
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}