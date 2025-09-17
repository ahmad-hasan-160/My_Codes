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
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];   
    }
    vector<int>v;
    v.pb(1);
    int ss=1,s=0;
    for(int i=1;i<10000;i++){
        s=8*i;
        ss+=s;
        v.pb(ss);
    }
    int sum=0,ans=0;
    for(int i=0,j=0;i<n;i++){
        sum+=a[i];
        while(sum>v[j])
            j++;
        if(sum==v[j]){
            j++;
            ans++;
        }  
    }
    cout<<ans<<endl;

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