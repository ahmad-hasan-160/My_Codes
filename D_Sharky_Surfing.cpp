#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define ff first
#define ss second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        int n,m,l;
        cin>>n>>m>>l;
        vector<pair<int,int>>p;
        vector<pair<int,int>>p2;
        int i,j,x,v;
        while(n--){
            cin>>i>>j;
            p.pb({i,j});
        }
        while(m--){
            cin>>x>>v;
            p2.pb({x,v});
        }
        sort(p2.begin(),p2.end(),[](pair<int,int> &a,pair<int,int> &b){
            if(a.ff==b.ff) 
                return a.ss>b.ss;
            else 
                return false;
        });
        for(auto x:p2){
            cout<<x.ff<<" "<<x.ss<<endl;
        }
        
    }

    return 0;
}