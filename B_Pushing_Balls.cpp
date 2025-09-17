/* In the name of Allah, the most gracious and the most merciful. */
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define map map<int,int>
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n,m,one=0;
    cin>>n>>m;
    vector<vector<char>>v(n,vector<char>(m));
    set<pair<int,int>>s;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>v[i][j];
            if(v[i][j]=='1')
                one++;
        }   
    }
    for(int i=0;i<1;i++){
        for(int j=0;j<m;j++){
            if(v[i][j]=='1'){
                int c=j,r=i;
                while(r<n && v[r][c]=='1'){
                    s.insert({r,c});
                    r++;
                    one--;
                }
            }   
        }   
    }
    for(int i=0;i<n;i++){
        if(v[i][0]=='1'){
            int c=0,r=i;
            while(c<m && v[r][c]=='1'){
                if(s.find({r,c})==s.end())
                    one--;
                c++;
            }
        }
    }
    (one==0)?YES:NO;
}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}