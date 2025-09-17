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
    string s;
    cin>>s;
    int n=10;
    char j='9';
    map<char,int>m;
    for(int i=0;i<n;i++){
        m[s[i]]++;   
    }
    for(int i=0;i<n;i++,j--){
        if(m[j]){
            cout<<j;
            m[j]--;
        }   
        else{
            for(char k=j+1;k<'10';k++){
                if(m[k]){
                    cout<<k;
                    m[k]--;
                    break;
                }
            }
        }
    }
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}