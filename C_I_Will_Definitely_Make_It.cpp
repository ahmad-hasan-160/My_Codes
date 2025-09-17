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
    int n,k;cin>>n>>k;
    vi h(n);in(h);
    int r=h[k-1],wl;
    wl=1;
    sort(h.B,h.E);
    h.erase(unique(h.B,h.E),h.E);
    for(int i=0;i<h.L;i++){
        if(h[i]==r){
            for(int j=i+1;j<h.L;j++){
                if(h[j]-h[j-1]-1>h[j-1]-wl){
                    NO;
                    return;
                }
                wl+=h[j]-h[j-1];
            }
        }
    }
    YES;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}