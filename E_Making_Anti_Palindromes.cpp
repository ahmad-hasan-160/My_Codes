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
    int n,ans=0;cin>>n;
    string s;cin>>s;
    if(n&1){
        cout<<-1<<endl;
        return;
    }
    map<char,int>m,nm;
    for(int i=0;i<n;i++){
        m[s[i]]++;
    }
    for(auto [x,y]:m){
        if(y>n/2){
            cout<<-1<<endl;
            return;
        }
    }
    for(int i=0;i<n/2;i++){
        if(s[i]==s[n-(i+1)]){
            nm[s[i]]++;   
        }
    }
    if(nm.L==0){
        cout<<0<<endl;
        return;
    }
    vi a;
    for(auto [x,y]:nm)
        a.pb(y);
    sort(a.rB,a.rE);
    int sum=accumulate(a.B,a.E,0LL);
    if(a[0]>=(sum+1)/2)
        ans=a[0];
    else
        ans=(sum+1)/2;
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}