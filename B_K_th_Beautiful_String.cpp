/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,k;cin>>n>>k;
    string s(n,'a');
    for(int i=1,j=1;i<=k;i+=j,j++){
        if(i+j==k){
            j++;
            s[n-j-1]='b';
            s[n-1]='b';
            cout<<s<<endl;
            return;
        }
        else if(i+j>k){
            s[n-j-1]='b';
            s[n-(k-i)-1]='b';
            cout<<s<<endl;
            return;
        }
    }    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}