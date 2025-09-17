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
    int n,o=0,e=0;cin>>n;
    vi a(n),odd,even;in(a);
    for(int i=0;i<n;i++){
        (a[i]&1^1)?e++:o++;
        if(a[i]&1)
            odd.pb(a[i]);
        else
            even.pb(a[i]);
    }
    if(!o){
        cout<<0<<endl;
        return;
    }
    sort(odd.rB,odd.rE);sort(even.B,even.E);
    int ans=accumulate(even.B,even.E,0LL),x=odd.L;    
    for(int i=0;i<(x+1)/2;i++){
        ans+=odd[i];
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}