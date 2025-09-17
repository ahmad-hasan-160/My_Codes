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
    vector<vector<int>> v(n,vector<int>(n)); 
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];   
        }
        reverse(v[i].begin(),v[i].end());  
    }
    sort(v.begin(),v.end(),greater<vector<int>>());
    set<int>s;
    s.insert(0);
    for(int i=0,cnt=0;i<n;i++,cnt=0){
        for(int j=0;j<n;j++){
            if(cnt==*(--s.end())+1){
                s.insert(cnt);
                break;
            }
            if(v[i][j]==1){
                cnt++;
                continue;
            }
            break;   
        }
    }
    cout<<s.size()<<endl;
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