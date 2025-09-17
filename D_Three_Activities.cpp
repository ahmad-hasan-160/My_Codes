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
    int n,x,ans=0;cin>>n;
    vpi a(n),b(n),c(n);
    for(int i=0;i<n;i++){cin>>x;a[i]={x,i};}
    for(int i=0;i<n;i++){cin>>x;b[i]={x,i};}
    for(int i=0;i<n;i++){cin>>x;c[i]={x,i};}
    sort(a.rB,a.rE);sort(b.rB,b.rE);sort(c.rB,c.rE);
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            for(int k=0;k<3;k++){
                if(a[i].S!=b[j].S && a[i].S!=c[k].S && b[j].S!=c[k].S)
                    ans=max(ans,a[i].F+b[j].F+c[k].F);
            }   
        }   
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}