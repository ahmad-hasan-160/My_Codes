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
        int n;
        cin>>n;
        vector<int>v(n);
        input(v);
        bool f=false;
        for(int i=0;i<n-1;i++){
            if(v[i]==v[i+1]+1)
                swap(v[i],v[i+1]);
        }
        for(int i=0;i<n;i++){
            if(v[i]!=i+1){
                f=true;
                break;
            }
        }
        if(f)
            NO;
        else
            YES;
    }

    return 0;
}