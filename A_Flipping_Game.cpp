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
    int n;
    cin>>n;
    vector<int> v(n);
    input(v);
    int pf[101]={0};
    for(int i=1,j=0;i<=n;i++,j++){
        pf[i]+=v[j]+pf[i-1];
    }
    int si=-1,fi=-1;
    bool f=true;
    vector<pair<int,int>>vp;
    for(int i=0;i<n;i++){
        if(v[i]==0){
            si=i;
            while(i<n && v[i]==0){
                i++;
            }
            fi=i-1;
            vp.pb(make_pair(si,fi));
        }
    }
    int count1=count(v.begin(),v.end(),1);
    int res=0;
    for(auto x:vp){
        for(auto y:vp){
            if(y.ss>=x.ff){
                f=false;
                int temp,ans=(y.ss-x.ff+1)-(pf[y.ss+1]-pf[x.ff+1]);
                temp=count1-(pf[y.ss+1]-pf[x.ff+1]);
                res=max(ans+temp,res);
            }
        }
    }
    if(f)
        res=n-1;
    cout<<res<<endl;

    return 0;
}