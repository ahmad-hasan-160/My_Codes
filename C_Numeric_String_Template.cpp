#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define ff first
#define ss second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];   
        }
        int m;
        cin>>m;
        while(m--){
            string s;
            cin>>s;
            if(n!=s.size()){
                NO;
                continue;
            }
            map<int,set<char>>mp1;
            map<char,set<int>>mp2;
            bool f=false;
            for(int i=0;i<n;i++){
                mp1[a[i]].insert(s[i]);
                if(mp1[a[i]].size()>1){
                    f=true;
                    break;
                }
            }
            for(int i=0;i<n;i++){
                mp2[s[i]].insert(a[i]);
                if(mp2[s[i]].size()>1){
                    f=true;
                    break;
                }
            }
            if(f)
                NO;
            else
                YES;
        }
    }

    return 0;
}