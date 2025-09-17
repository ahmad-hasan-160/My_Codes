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
int pr[200001];

void precal(){
    for(int i=1,x,c=0;i<=2e5;i++,c=0){
        x=i;
        while(x){
            x/=3;
            c++;
        }
        pr[i]=c;
    }
    for(int i=1;i<=2e5;i++)
        pr[i]+=pr[i-1];
}

void solve(){
    int l,r,c=0,ans=0,x;cin>>l>>r;
    x=l;
    while(x){
        x/=3;c++;
    }
    ans+=2*c;
    ans+=pr[r]-pr[l];
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    precal();
    while(T--)
       solve();
}