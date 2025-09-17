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
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int> v,w;
    bool f=false;
    for(int i=0;i<n;i++){
        if(s[i]=='2'){
            if(f){
                v.pb(0);
                w.pb(2);
            }
            else{
                v.pb(1);
                w.pb(1);
            }
        }
        if(s[i]=='1' && !f){
            f=true;
            v.pb(1);
            w.pb(0);
        }
        else if(s[i]=='1'){
            v.pb(0);
            w.pb(1);
        }
        if(s[i]=='0'){
            v.pb(0);
            w.pb(0);
        }
    }
    for(auto x:v)
        cout<<x;
    cout<<endl;
    for(auto x:w)
        cout<<x;
    cout<<endl;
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