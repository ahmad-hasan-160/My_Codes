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
    int n,x,y;
    cin>>n>>x>>y;
    x--;
    y--;
    int a[n];
    for(int i=0;i<n;i++){
        if(i==x)
            continue;
        a[i]=(i%2)?1:0;
    }   
    if(x==0){
        a[x]=(a[n-1]==0)?2:0;
        if(a[x]==2)
            a[y]=(y%2)?1:0;
        else
          a[y]=(y%2)?1:2;
    }
    else{
        a[x]=(x%2)?1:0;
        if(a[x]==0)
            a[y]=(y%2)?1:2;
        else
            a[y]=(y%2)?2:0;
        a[0]=(a[n-1]==0)?2:0;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";   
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