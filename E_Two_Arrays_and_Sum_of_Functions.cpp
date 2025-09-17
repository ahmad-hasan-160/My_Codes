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
int M=998244353;
using namespace std;

signed main(){
    fast_io;
    int n,ans=0;cin>>n;
    vi a(n),b(n);in(a);in(b);
    for(int i=0,j=n;i<n;i++)
        a[i]=a[i]*(i+1)*j--;
    sort(a.B,a.E);sort(b.rB,b.rE);
    for(int i=0;i<n;i++){
        a[i]%=M;b[i]%=M;
        ans=(ans+a[i]*b[i])%M;   
    }
    cout<<ans<<endl;
}