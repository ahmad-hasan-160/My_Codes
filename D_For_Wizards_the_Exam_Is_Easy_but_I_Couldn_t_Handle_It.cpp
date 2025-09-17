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
    int n,ans,mx=0,l=1,r=1;cin>>n;
    vi a(n+1);
    for(int i=1;i<=n;i++)
        cin>>a[i];   
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(a[i]>a[j])
                mx++;
        }
    }
    ans=mx;
    for(int i=1,x;i<=n;i++){
        x=mx;
        for(int j=i+1;j<=n;j++){
            if(a[i]>a[j])
                x--;
            else if(a[i]<a[j])
                x++;
            if(x<ans){
                ans=x;
                l=i;
                r=j;
            }
        }
    }   
    cout<<l<<" "<<r<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}