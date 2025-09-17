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
    int n,q;cin>>n>>q;
    vi a(n+1),b(q+1);
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=q;i++)
        cin>>b[i];
    map<int,int>m;
    for(int i=1,j=n;i<=n;i++,j--){
        m[i*j-1]++;
        if(i<n && a[i+1]-a[i]>1)
            m[i*(n-i)]+=(a[i+1]-a[i]-1);
    }
    for(int i=1;i<=q;i++){
        cout<<m[b[i]]<<" ";
    }
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}