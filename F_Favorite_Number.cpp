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
const int N=1e6+1,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;
int dpf_count[N],div_count[N],fav[N],prefav[N];

void precompute(){
    for(int i=2;i<N;i++){
        if(dpf_count[i]==0){
            for(int j=i;j<N;j+=i){
                dpf_count[j]++;
            }
        }
    }
    for(int i=1;i<N;i++){
        for(int j=i;j<N;j+=i){
            div_count[j]++;
        }
    }
    for(int i=1;i<N;i++){
        if(dpf_count[i]%2==div_count[i]%2)
            fav[i]=1;
    }
    for(int i=1;i<N;i++){
        prefav[i]=fav[i]+prefav[i-1];
    }
}

void solve(){
    int l,r;
    cin>>l>>r;
    cout<<prefav[r]-prefav[l-1]<<endl;
}

int main(){
    fast_io;
    precompute();
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}