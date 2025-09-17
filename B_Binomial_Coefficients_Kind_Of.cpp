#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ui unsigned int
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define sortii(x,n) sort(x,x+n)
#define sortid(x,n) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define pb push_back
#define nl "\n"
const ll N=1e5+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

ll binex(ll b,ll e){
    ll ans=1;
    while(e){
        if(e&1){
            ans=(ans*b)%M;
        }
        b=(b*b)%M;
        e>>=1;
    }
    return ans;
}

int main()
{
    fast_io;
    ll t,x,ans=1;
    cin>>t;
    vector<pair<ll,ll>> v(t);
    for(int i=0;i<t;i++){
        cin>>x;
        v[i].first=x;
    }
    for(int i=0;i<t;i++){
        cin>>x;
        v[i].second=x;
    }
    for(int i=0;i<t;i++){
        if(v[i].first<v[i].second)
            ans=0;
        else{
            ans=binex(2,v[i].second);
        }
        cout<<ans<<endl;
    }

    return 0;
}