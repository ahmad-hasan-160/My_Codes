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
    vi a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=1e18;i<=1e18+100;i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            for(int k=j+1;k<n;k++){
                if(gcd(a[j]+i,a[k]+i)==1)
                    cnt++;
            }
        }  
        if(cnt==n){
            YES;
            return ;
        } 
    }
    NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}