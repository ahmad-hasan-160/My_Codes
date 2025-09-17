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
    set<int>s;
    for(int i=1,x=1;i<=18;i++,x--){
        x*=10;x++;
        if(n%x==0){
            s.insert(n/x);
        }
    }
    if(s.L==0){
        cout<<0<<endl;return;
    }
    cout<<s.L<<endl;
    for(auto x:s)
        cout<<x<<" ";
    cout<<endl;

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}