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
    int n,m;
    cin>>n;
    vector<int> v(n);
    input(v);
    cin>>m;
    vector<int>q(m);
    input(q);
    unordered_map<int,int>mp;
    ll sum=0;
    for(int i=0,j=1;i<n;i++){
        sum+=v[i];
        for(;j<=sum;j++){
            mp[j]=i+1;
        }
    }
    for(int i=0;i<m;i++){
        cout<<mp[q[i]]<<endl;
    }
    return 0;
}