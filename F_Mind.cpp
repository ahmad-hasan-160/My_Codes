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
    
}

signed main(){
    fast_io;
    int n,m;cin>>n>>m;
    vi v(n);in(v);
    int mx=*max_element(v.B,v.E)+m;
    sort(v.B,v.E);
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=(v[n-1]-v[i]);
    }
    m-=sum;
    if(m<=0){
        cout<<v[n-1]<<" "<<mx<<endl;
        return 0;
    }
    int ans=m/n;
    if(m%n)
        ans++;
    cout<<v[n-1]+ans<<" "<<mx<<endl;
}