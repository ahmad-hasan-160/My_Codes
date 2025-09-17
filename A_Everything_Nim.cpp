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
    int n;cin>>n;
    vi a(n);in(a);
    set<int>s;
    for(int i=0;i<n;i++){s.insert(a[i]);}
    vi v(s.B,s.E);sort(v.B,v.E);
    for(int i=v.L-1;i>0;i--){
        v[i]-=v[i-1];
    }
    for(int i=0;i<v.L;i++){
        if(v[i]>1){
            cout<<((i&1^1)?"Alice":"Bob")<<endl;
            return;
        }   
    }
    cout<<((v.L&1)?"Alice":"Bob")<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}