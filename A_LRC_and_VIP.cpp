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
    int n,mx=-1,pos=0;
    cin>>n;
    vi a(n);in(a);
    map<int,int>m;
    for(int i=0;i<n;i++){
        if(a[i]>mx){
            pos=i;
            mx=a[i];
        }
        m[a[i]]++;
    }
    if(m.L==1){
        NO;
        return;
    }
    YES;
    for(int i=0;i<n;i++){
        cout<<((i==pos)?2:1)<<" ";   
    }
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}