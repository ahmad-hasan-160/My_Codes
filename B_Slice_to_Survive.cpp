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
    int n,m,a,b,a1=1,a2=1;
    cin>>n>>m>>a>>b;
    int nn=n,mm=m;
    n=min(a,n-a+1);
    while(m>1){
        m=(m+1)/2;
        a1++;
    }
    while(n>1){
        n=(n+1)/2;
        a1++;
    }
    n=nn,m=mm;
    m=min(b,m-b+1);
    while(m>1){
        m=(m+1)/2;
        a2++;
    }
    while(n>1){
        n=(n+1)/2;
        a2++;
    }
    cout<<min(a1,a2)<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}