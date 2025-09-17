#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    ll a[n+1],pref[n+1]={0};
    set<int> s;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pref[i]+=pref[i-1]+a[i];   
    }
    s.insert(1);
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            s.insert(i);
            s.insert(n/i);
        }
    }
    ll ans=LLONG_MIN;
    for(auto x:s){
        set<ll> s2;
        for(int i=0,j=x;i<n/x;i++,j+=x){
            s2.insert(pref[j]-pref[j-x]);
        }
        ll first=*(s2.begin());
        ll last=*(--s2.end());
        ans=max(last-first,ans);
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