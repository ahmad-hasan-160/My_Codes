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
    vi a(n);in(a);
    int sum=accumulate(a.B,a.E,0LL);
    int cnt=0;
    bool f=false;
    for(int i=0;i<n;i++){
        if(a[i]>0)
            cnt++;   
        if(i+1<n && a[i]==a[i+1] && a[i]==-1)
            f=true;
    }
    if(cnt==n){
        cout<<sum-4<<endl;
        return ;
    }
    (f)?cout<<sum+4<<endl:cout<<sum<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}