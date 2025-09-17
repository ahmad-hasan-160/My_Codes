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
    vector<int> v(n);
    input(v);
    int sum=accumulate(v.begin(),v.end(),0);
    if(sum>=k){
        sort(v.rbegin(),v.rend());
        int ans=0,c=0,i=0;
        while(i<n && c+v[i]<=k){
            c+=v[i];
            i++;
        }5
        (c==k)?cout<<0<<endl:cout<<k-c<<endl;
        return ;
    }
    cout<<k-sum<<endl;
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