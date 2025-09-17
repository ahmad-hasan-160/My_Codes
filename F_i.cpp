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
    string a,b;cin>>a>>b;
    int a1=count(a.B,a.E,'1');
    int b1=count(b.B,b.E,'1');
    if(a1%2 || b1%2){
        YES;
        return;
    }
    for(int i=0;i<n;i++){
        if(a[i]=='1'&&b[i]=='1')
            ans++;   
    }
    if(ans%2==0){
        for(int i=0;i<n;i++){
            if(a[i]=='1'&&b[i]=='0'){
                YES;
                return;
            }   
        }
        for(int i=0;i<n;i++){
            if(a[i]=='0'&&b[i]=='1'){
                YES;
                return;
            }   
        }
        NO;
    }
    else
        YES;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}