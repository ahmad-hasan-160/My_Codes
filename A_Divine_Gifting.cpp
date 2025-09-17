#include<bits/stdc++.h>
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
#define int long long
const int N=1e7+7,M=1e9+7;
using namespace std;


signed main(){
    fast_io;
    int n,k;
    cin>>n>>k;
    vector<int> v(n),a(n);
    input(v);
    int mx=LLONG_MIN,mn=LLONG_MAX;
    set<int>st;
    for(int i=0;i<n;i++){
        mx=max(v[i],mx);
        mn=min(v[i],mn);
        a[i]=v[i];
        st.insert(v[i]);
    }
    if(n<=k || st.size()<=k){
        outsl(v);
        return 0;
    }
    sort(a.rbegin(),a.rend());
    int d=(mx-mn)/k;
    int f=mn;
    set<int>s;
    for(int i=0;i<k-1;i++){
        s.insert(f);
        f+=d;
    }
    s.insert(mx);
    s.insert(-1);
    auto j=--s.end();
    int d1,d2;
    for(int i=0;i<n;i++){
        d1=abs(*j-a[i]);
        auto t=j;
        --t;
        if(*(t)!=-1){
            d2=abs(*t-a[i]);
            if(d2<d1){
                s.erase(t);
                s.insert(a[i]);
                --j;
            }
        }
    }
    auto z=s.find(-1);
    s.erase(z);
    int ans;
    for(int i=0;i<n;i++){
        for(auto j=s.begin();j!=s.end();j++){
            int ans=*j;
            if(v[i]<=ans){
                cout<<ans<<" ";
                break;
            }
        }
    }
    cout<<endl;

    return 0;
}