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
    int n,x,y;cin>>n;
    vi a(n-1);in(a);
    map<int,int>m;
    if(a[0]<=n)
        m[a[0]]++;
    for(int i=1;i<n-1;i++){
        if(a[i]-a[i-1]<=n)
            m[a[i]-a[i-1]]++;
    }
    if(m.L<n-2){
        NO;return;
    }
    for(int i=1,f=1;i<=n;i++){
        if(m[i]==0 && f){
            x=i;
            f=0;
        }
        else if(m[i]==0)
            y=i;
    }   
    for(auto it=m.B;it!=m.E;){
        if(it->S==0)
            it=m.erase(it);
        else
            ++it;
    }
    if(m.L+1==n){
        (!m[n] || (a[0]-x>0))?YES:NO;
        return;
    }
    if(a[0]-x==y){
        YES;return;
    }
    for(int i=1;i<n-1;i++){
        if(a[i]-a[i-1]-x==y && a[i]-a[i-1]>n){
            YES;return;
        }
    }
    NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}