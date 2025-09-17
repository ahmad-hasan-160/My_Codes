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
    int n,ans=0;cin>>n;
    int a[n];
    int cnt[30]={0};
    for(int i=0;i<n;i++){
        cin>>a[i];
        for(int j=0;j<30;j++){
            if(1<<j & a[i])
                cnt[j]++;
        }   
    }
    for(int i=0,cur=0;i<n;i++,cur=0){
        for(int j=0;j<30;j++){
            cur+=(1<<j & a[i]) ? (1<<j)*(n-cnt[j]) : (1<<j)*(cnt[j]);
        }
        ans=max(ans,cur);
    }   
    cout<<ans<<endl;
}

signed main(){
   fast_io;
   int T;cin>>T;
   while(T--)
        solve();
}