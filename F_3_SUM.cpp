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
    map<int,int>m;
    for(int i=0;i<n;i++){
        m[a[i]%10]++;   
    }
    for(int i=0;i<=9;i++){
        for(int j=0;j<=9;j++){
            for(int k=0;k<=9;k++){
                if((i+j+k)%10==3){
                    if(i==j && j==k && m[i]>=3){YES;return;}
                    if(i==j && i!=k && m[i]>=2 && m[k]){YES;return;}
                    if(i==k && i!=j && m[i]>=2 && m[j]){YES;return;}
                    if(j==k && j!=i && m[i] && m[j]>=2){YES;return;}
                    if(i!=j && i!=k && j!=k && m[i] && m[j] && m[k]){YES;return;}
                }
            }   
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