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
    vi a(n),v;in(a);
    map<int,int>m;
    for(int i=0;i<n;i++){
        if(a[i]!=0)
            m[a[i]]++;   
    }
    for(int i=1;i<=n;i++){
        if(m[i]==0)
            v.pb(i);   
    }
    sort(v.rB,v.rE);
    for(int i=0,j=0;i<n;i++){
        if(a[i]==0){
            a[i]=v[j];
            j++;
        }
    }
    int l=0,r=n-1;
    for(int i=0;i<n;i++,l++){
        if(a[i]!=i+1){
            l=i;
            break;
        }   
    }
    for(int i=n-1;i>=0;i--){
        if(a[i]!=i+1){
            r=i;
            break;
        }
    }
    cout<<r-l+1<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}