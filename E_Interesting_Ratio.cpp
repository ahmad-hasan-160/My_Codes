/* In the name of Allah, the most gracious and the most merciful. */
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define map map<int,int>
const int N=1e7+7,M=1e9+7;
using namespace std;
bool prime[N];
vi p;
void sieve(int n){
    for(int i=2;i*i<=n;i++){
        if(prime[i]==false){
            p.pb(i);
            for(int j=i+i;j<n;j+=i){
                prime[j]=true;
            }
        }
    }   
}

void solve(){
    int n;cin>>n;
    int ans=0;
    for(int i=0;i<p.size() && p[i]<=n;i++){
        ans+=n/p[i];
    }
    cout<<ans<<endl;
}

signed main(){
   fast_io;int T;cin>>T;
   sieve(N);
   while(T--)
        solve();
}