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
    string s;
    cin>>s;
    int sum=0,count3=0,count2=0;
    for(int i=0;i<s.size();i++){
        sum+=(s[i]-'0');
        if(s[i]=='2') count2++;   
        if(s[i]=='3') count3++;
    }
    for(int i=0;i<=count2;i++){
        for(int j=0;j<=count3;j++){
            if((sum+2*i+6*j)%9==0){
                YES;
                return;
            }
        }   
    }
    NO;
    return;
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