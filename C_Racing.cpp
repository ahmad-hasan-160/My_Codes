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
    int n,mn=0,mx=0;cin>>n;
    vi d(n),l(n),r(n),ans(n);in(d);
    for(int i=0;i<n;i++){
        cin>>l[i]>>r[i];   
    }
    for(int i=0;i<n;i++){
        if(d[i]==-1){
            mx++;
        }
        else if(d[i]==1){
            mx++;
            mn++;
            ans[i]=1;
        }
        else
            ans[i]=0;
        if(mn>r[i]||mx<l[i]){
            cout<<-1<<endl;
            return;
        }
    }   
    out(ans);
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}