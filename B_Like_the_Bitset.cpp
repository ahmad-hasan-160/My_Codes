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
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,k,z=0;cin>>n>>k;
    string s;cin>>s;
    for(int i=0;i<k;i++){
        if(s[i]=='0'){
            z++;
        }
    }
    if(z==0){
        NO;
        return;
    }
    for(int i=k,j=0;i<n;i++,j++){
        if(s[i]=='0')z++;
        if(s[j]=='0')z--;   
        if(z==0){
            NO;
            return;
        }
    }
    vi v(n);
    for(int i=0,j=n,k=1;i<n;i++){
        v[i]=((s[i]=='0')?j--:k++);
    } 
    YES;
    out(v);
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}