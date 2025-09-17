#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define ll long long
#include<bits/stdc++.h>
using namespace std;

void solve(){
    ll sum=0,ans=LLONG_MIN;
    int n;
    cin>>n;
    vector<ll> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
        sum+=v[i];   
    }
    ans=max(sum,ans);
    for(int i=n;i>1;i--){
        vector<ll> nv;
        for(int j=0;j<v.size()-1;j++){
            nv.pb(v[j]-v[j+1]);
        }
        ans=max(ans,abs(accumulate(nv.begin(),nv.end(),0LL)));
        v=nv;
    }
    cout<<ans<<endl;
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