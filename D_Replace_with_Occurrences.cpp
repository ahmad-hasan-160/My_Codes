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
    int n,sum=0;cin>>n;
    vi a(n);in(a);
    map<int,vi>m;
    for(int i=0;i<n;i++){
        m[a[i]].pb(i);   
    }
    for(auto [x,y]:m){
        if(y.L%x){
            cout<<-1<<endl;
            return;
        }
        sum+=y.L/x;
    }
    if(sum>n){
        cout<<-1<<endl;
        return;
    }
    int k=1,c=0;
    for(auto [x,y]:m){
        c=0;
        for(auto z:y){
            a[z]=k;
            c++;
            if(c%x==0)
                k++;
        }
    }
    out(a);cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}