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

void solve(){
    int n;
    cin>>n;
    int a[n];
    map<int,int>m;
    set<int>s;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;   
        s.insert(a[i]);
    }   
    if(s.size()==n){
        cout<<1<<" "<<n<<endl;
        return;
    }
    if(s.size()==1){
        cout<<0<<endl;
        return;
    }
    int c=0,mx=0,l,r;
    bool f=true;
    vector<pair<int,int>>v;
    for(int i=0;i<n;i++){
        if(m[a[i]]==1){
            c++;
            if(f){
                l=i+1;
                f=false;
            }
        }   
        else{
            if(!f){
                v.pb({l,i});
            }
            else if(m[a[i]]==1)
                v.pb({i+1,i+1});
            f=true;
            c=0;
        }
        if(i==n-1 && m[a[i]]==1)
            v.pb({l,i+1});
        mx=max(c,mx);
    }
    for(auto x:v){
        if(x.S-x.F==mx-1){
            cout<<x.F<<" "<<x.S<<endl;
            return ;
        }
    }
    cout<<0<<endl;
}

signed main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}


