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
        vector<int> v(n);
        input(v);
        int ans=n,cnt;
        for(int i=0;i<n;i++){
            cnt=0;
            for(int j=i+1;j<n;j++){
                if(v[j]>v[i])
                    cnt++;
            }
            ans=min(cnt+i,ans);   
        }
        cout<<ans<<endl;
    }

    return 0;
}