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
int ans[200007];

signed main(){
    fast_io;
    int n,k,q,x,y,mn=1e9,mx=0;
    map<int,int>l,r;
    cin>>n>>k>>q;
    for(int i=0;i<n;i++){
        cin>>x>>y;
        mn=min(mn,x);
        mx=max(mx,y);
        l[x]++;
        r[y]++;   
    }
    for(int i=mn;i<=mx;i++){
        ans[i]+=ans[i-1]+l[i];
        if(r[i])
            ans[i+1]-=r[i];
    }
    for(int i=mn;i<=mx+1;i++)
        ans[i]=(ans[i]<k)?0:1;
    for(int i=1;i<200007;i++)
        ans[i]+=ans[i-1];
    while(q--){
        cin>>x>>y;
        cout<<ans[y]-ans[x-1]<<endl;
    }
    
}