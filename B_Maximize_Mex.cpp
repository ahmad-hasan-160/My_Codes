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
        ll n,x;
        cin>>n>>x;
        map<int,ll> m;
        int index;
        for(int i=0;i<n;i++){
            cin>>index;
            m[index]++;
        }
        for(int i=0;i<n;i++){
            if(m[i]>1){
                m[i+x]+=m[i]-1;
                m[i]=1;
            }
        }
        bool f=false;
        for(auto &x:m){
            if(x.ss==0){
                f=true;
                cout<<x.ff<<endl;
                break;
            }
        }
        if(!f)
            cout<<n<<endl;
    }

    return 0;
}