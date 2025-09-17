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
    int n,a,b,c,d,ans=0;cin>>n;
    for(int i=0;i<n;i++){
        cin>>a>>b>>c>>d;
        if(a>c){
            ans+=a-c;
            a=c;
        }   
        if(b>d)
            ans+=a+(b-d);
    }
    cout<<ans<<endl;
    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}