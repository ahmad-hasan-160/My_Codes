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
        string a;
        cin>>a;
        if(a.size()<3){
            NO;
            continue;
        }
        if(a.size()==3 && (a[2]=='0'||a[2]=='1'))
            NO;
        else if(a[0]=='1' && a[1]=='0' && a[2]!='0')
            YES;
        else
            NO;
    }

    return 0;
}