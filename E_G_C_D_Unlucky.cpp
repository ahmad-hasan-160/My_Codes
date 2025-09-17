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
    int n,p,q,r,s;cin>>n;
    vi a(n),b(n),l_gcd_c(n),r_gcd_c(n),c(n);in(a);in(b);
    for(int i=0;i<n;i++){
        c[i]=lcm(a[i],b[i]);
    }
    for(int i=0,j=n-1;i<n;i++,j--){
        l_gcd_c[i]=(i==0)?gcd(c[i],c[0]):gcd(c[i],l_gcd_c[i-1]);
        r_gcd_c[j]=(j==n-1)?gcd(c[j],c[n-1]):gcd(c[j],r_gcd_c[j+1]);   
    }
    for(int i=0,j=n-1;i<n;i++,j--){
        if(a[i]!=l_gcd_c[i]||b[j]!=r_gcd_c[j]){
            NO;
            return;
        }   
    }
    YES;   
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}