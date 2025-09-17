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
using namespace std;

void solve(){
    int n;
    cin>>n;
    int l,r;
    vector<pair<int,int>> p;
    set<int> s;
    map<int,int> m;
    for(int i=0;i<n;i++){
        cin>>l>>r;
        p.pb({l,r});
        if(l==r){
            s.insert(l);
            m[l]++;
        }
    }
    for(int i=0;i<n;i++){
        int left=distance(s.begin(), s.lower_bound(p[i].F));
        int right=distance(s.begin(), s.lower_bound(p[i].S));
        int dsts=right-left+1,dstp=p[i].S-p[i].F+1;
        if(s.find(p[i].F)==s.end() || s.find(p[i].S)==s.end() ||
           dsts<dstp)
            cout<<1;
        else if(p[i].F==p[i].S && m[p[i].F]==1)
            cout<<1;
        else
            cout<<0;
    }
    cout<<endl;
}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}