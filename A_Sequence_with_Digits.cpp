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
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,k,t,mn=10,mx=-1;
    cin>>n>>k;
    t=n;
    for(int i=1;i<k;i++,t=n,mn=10,mx=-1){
        while(t!=0){
            mn=min(mn,t%10);
            mx=max(mx,t%10);
            t/=10;
        }
        n+=mn*mx;
        if(mn*mx==0)
            break;
    }
    cout<<n<<endl;
}   

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}