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
    int n,m,k,x;
    cin>>n>>m>>k;
    int a[m];
    set<int>q;
    for(int i=0;i<m;i++){
        cin>>a[i]; 
    }
    for(int i=0;i<k;i++){
        cin>>x;
        q.insert(x);  
    }
    bool f=true;
    int b,e;
    for(int i=0;i<m;i++){
        b=INT_MAX;
        if(!q.empty() && q.find(a[i])!=q.end() && f){
            q.erase(a[i]);
            f=false;
        }
        if(!q.empty())
            b=*q.begin();
        if(q.size()>=n-1 && b==((a[i]==1)?2:1))
            cout<<1;
        else
            cout<<0;
        if(!f){
            q.insert(a[i]);
            f=true;
        }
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