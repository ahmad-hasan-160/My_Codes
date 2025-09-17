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
    int n,k;
    cin>>n>>k;
    int a[n],mn=1e9+7;
    unordered_map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
        mn=min(mn,a[i]); 
    }
    int cnt=0,t=k;
    if(k==n||k==n-1||m.size()==1){
        cout<<1<<endl;
        return;
    }
    sort(m.begin(),m.end(),[](pair<int,int> &a,pair<int,int> &b){
        return a.S<b.S;
    }); 
    for(auto x:m){
        if(x.F==mn){
           if(k==0)
                cnt++;
            continue;
        }
        t-=min(t,x.S);
        if(t==0){
            cnt++;
            t=k;
        }
    }
    if(t!=k)
        cnt++;
    cout<<cnt<<endl;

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