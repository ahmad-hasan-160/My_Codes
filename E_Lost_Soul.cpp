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
    vi a(n+1),b(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
    map<int,pair<int,int>>ma,mb;
    int ans=0;
    bool f=1,g=1;
    for(int i=n;i>0;i--){
        if(ma[a[i]].F){
            if(f){
                f=false;
                ma[a[i]].S=i;
            }
        }
        else
            ma[a[i]].F=i;
        if(mb[b[i]].F){
            if(g){
                g=false;
                mb[b[i]].S=i;
            }
        }
        else
            mb[b[i]].F=i;   
    }
    for(int i=n;i>0;i--){
        if(ma[a[i]].S<i && mb[a[i]].F<=i && mb[a[i]].F+1!=i && mb[a[i]].F-1!=i)
            ans=max({ans,ma[a[i]].S,mb[a[i]].F});
        else if(ma[a[i]].S<i && mb[a[i]].S<=i && mb[a[i]].S+1!=i && mb[a[i]].S-1!=i)
            ans=max({ans,ma[a[i]].S,mb[a[i]].S});
  
        if(mb[b[i]].S<i && ma[b[i]].F<=i && ma[b[i]].F+1!=i && ma[b[i]].F-1!=i)
            ans=max({ans,mb[b[i]].S,ma[b[i]].F});
        else if(mb[b[i]].S<i && ma[b[i]].S<=i && ma[a[i]].S+1!=i && ma[a[i]].S-1!=i)
            ans=max({ans,mb[b[i]].S,ma[b[i]].S});
    }
    cout<<ans<<endl;

}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}