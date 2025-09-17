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
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve(){
    int n,mm,q,f,s,t;
    cin>>n>>mm>>q;
    map<int,int>m;
    map<int,bool>mp;
    int rr,p;
    for(int i=0;i<q;i++){
        cin>>f;
        if(f==1){
            cin>>s;
            rr=s;
            p=mm;
            mp.clear();
        }
        else if(f==2){
            cin>>s>>t;
            if(t==rr && !mp[s]){
                m[s]+=p;
                p--;
                mp[s]=true;
            }
        }
        else if(f==3){
            cin>>s>>t;
            if(t==rr)
                mp[s]=true;
        }
    }
    for(int i=1;i<=mm;i++){
        if(m[i]==0)
            m[i]=0;
    }
    vector<pair<int,int>>v;
    for(auto x : m){
        v.pb({x.F,x.S});
    }
    sort(v.begin(),v.end(),[](pair<int,int> &a,pair<int,int> &b){
        if(a.S==b.S)
            return a.F<b.F;
        else
            return a.S>b.S;
    });
    for(auto x : v)
        cout<<x.F<<" "<<x.S<<endl;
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