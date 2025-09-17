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

int main(){
    fast_io;
    int n,ans;
    cin>>n;
    vector<int>v(n);
    input(v);
    for(int i=0;i<(1<<n);i++){
        ans=0;
        for(int j=0;j<n;j++){
            if(i&(1<<j))
                ans+=v[j];
            else
                ans-=v[j];
        }
        if(ans%360==0||ans==0){
            YES;
            return 0;
        }
    }
    NO;

    return 0;
}