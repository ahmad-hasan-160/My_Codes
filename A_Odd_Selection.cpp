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
    int n,x;
    cin>>n>>x;
    vector<int> v(n);
    int o=0,e=0;
    for(int i=0;i<n;i++){
        cin>>v[i];
        if(v[i]&1)
            o++;
        else
            e++;
    }
    if(x&1){
        if(o==0)
            No;
        else if(o%2==0 || o<x){
            if(o%2==0)
                --o;
            if(o+e>=x)
                Yes;
            else
                No;
        }
        else
            Yes;
    }
    else{
        if(o%2==0)
            --o;
        if(e%2==0)
            --e;
        if(o<=0 || e<=0)
            No;
        else if(o+e>=x)
            Yes;
        else
            No;
    }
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