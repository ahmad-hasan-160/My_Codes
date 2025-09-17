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
    int n,m;
    cin>>n>>m;
    string v;
    pair<int,int>p;
    string s;
    int mx=-1,cnt=0;
    for(int i=0;i<n;i++){
        cin>>s;
        for(int j=0;j<s.size();j++){
            if(s[j]=='#')
                cnt++;
        }
        if(cnt>mx){
            p.F=i;
            p.S=cnt;
            mx=cnt;
            v=s;
        }
        cnt=0;
    }
    cnt=(p.S+1)/2;
    int c=0;
    for(int i=0;i<v.size();i++){
        if(v[i]=='#')
            c++;
        if(c==cnt){
            cout<<p.F+1<<" "<<i+1<<endl;
            return;
        }
    }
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