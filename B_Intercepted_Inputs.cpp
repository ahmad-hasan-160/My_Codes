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
        int k;
        cin>>k;
        map<int,int>m;
        int v;
        for(int i=0;i<k;i++){
            cin>>v;
            m[v]++;   
        }
        int ans=k-2,r,c;
        bool f=false;
        for(auto x:m){
            if(ans%x.ff==0 && m[ans/x.ff]>0){
                if(ans/x.ff==x.ff){
                    if(m[ans/x.ff]>1){
                        f=true;
                        r=x.ff;
                        c=x.ff;
                    }
                    else
                        continue;
                }
                f=true;
                r=x.ff;
                c=ans/x.ff;
            }
            if(f)
                break;
        }
        cout<<r<<" "<<c<<endl;
    }

    return 0;
}