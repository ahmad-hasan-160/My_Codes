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
    int n,mx=0,val;cin>>n;
    vi a(n),ans;in(a);
    sort(a.rB,a.rE);
    for(int i=0,f=0,tmp=0;i<30;i++,f=0){
        for(int j=0;j<a.L;j++){
            if((a[j]|mx)>=tmp){
                f=1;
                tmp=a[j]|mx;
                val=a[j];
            }
        }
        if(f){
            ans.pb(val);
            a.erase(find(a.B,a.E,val));
            mx=tmp;
        }
    }
    out(ans);out(a);
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}

