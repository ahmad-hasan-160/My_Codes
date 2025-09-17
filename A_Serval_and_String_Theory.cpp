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
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    string s1,s2;
    s1=s;
    s2=s;
    reverse(s2.B,s2.E);
    if(s1<s2){
        YES;
        return;
    }
    else if(k==0){
        NO;
        return;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(s[j]<s[i]){
                YES;
                return;
            }   
        }
    }
    NO;

}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}