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

void solve(){
    int n,x,ans=0;
    cin>>n>>x;
    vi a(n);
    in(a);
    sort(a.B,a.E);
    int pos=n-1;
    bool f=true;
    for(int i=0;i<n;i++){
        if(a[i]>=x && f){
            pos=i-1;
            f=false;
        }   
        if(a[i]>=x)
            ans++;  
    }
    for(int i=pos-1,k=2;i>=0;i--,k++){
        if(k*a[i]>=x){
            ans++;
            k=1;
            i--;
        }
    }
    cout<<ans<<endl;
}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}