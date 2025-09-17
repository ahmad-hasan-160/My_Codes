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
    int n,m,e;
    cin>>n>>m;
    set<int>s;
    vector<set<int>>v(n);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>e;
            v[i].insert(e);
            s.insert(e);
        }   
    }
    vector<int>p;
    auto it=s.begin();
    while(p.size()!=n){
        for(int i=0;i<n;i++){
            if(v[i].find(*it)!=v[i].end()){
                p.pb(i);
                ++it;
                break;
            }
        }
    }
    it=s.begin(); 
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++,++it){
            if(v[p[j]].find(*it)==v[p[j]].end()){
                cout<<-1<<endl;
                return;
            }
        }  
    }
    for(auto x:p){
        cout<<x+1<<" ";
    }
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