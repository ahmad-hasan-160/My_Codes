#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
#define int long long
const int N=1e7+7,M=1e9+7;
using namespace std;

int cal(int n){
    int ans=n*2-1;
    ans=ans*ans+4;
    return ans;
}

void solve(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].F;
    }
    for(int i=0;i<n;i++){
        cin>>v[i].S;   
    }
    sort(v.begin(),v.end(),[](pair<int,int>&a,pair<int,int>&b){
        return a.F<b.F;
    });
    int ans=cal(v[0].S);

    for(int i=1;i<n;i++){
        ans+=cal(v[i].S);
        int r1,r2,l1,l2,d;
        r1=v[i-1].F+v[i-1].S;
        l1=v[i-1].F-v[i-1].S;
        r2=v[i].F+v[i].S;
        l2=v[i].F-v[i].S;
        d=r1-l2;
        if(d>v[i-1].S){
            ans-=cal(v[i-1].S);
            continue;
        }
        else if(d>=0){
            ans-=(d*d);
            if(l1==l2)
                ans-=4;
            else if(l2>l1 && l2<v[i-1].F)
                ans-=3;
            else if(l2>=v[i-1].F)
                ans-=1;
        }
    }
    cout<<ans<<endl;

}

signed main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}