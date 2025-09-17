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
    int a[4];
    for(int i=0;i<4;i++){
        cin>>a[i];
    }
    int cnt=0;
    if(a[0]+a[1]==a[2]-a[1]){
        cnt=2;
        if(a[2]-a[1]+a[2]==a[3])
            cnt++;
        cout<<cnt<<endl;
        return;
    }
    else{
        if(a[0]+a[1]+a[2]==a[3])
            cnt=2;
        else if(a[2]-a[1]+a[2]==a[3])
            cnt=2;
        else
            cnt=1;
        cout<<cnt<<endl;
        return;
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