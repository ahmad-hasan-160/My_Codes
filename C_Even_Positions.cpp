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
    int n,ans=0;cin>>n;
    string s;cin>>s;
    for(int i=0,j;i<n;i++){
        if(s[i]=='('){
            j=i;
            while(s[i]!='_')
                i++;
            ans+=i-j;
            s[i]='.';
        }   
    }
    for(int i=n-1,j;i>=0;i--){
        if(s[i]==')'){
            j=i;
            while(s[i]!='_')
                i--;
            ans+=j-i;
        }
    }
    cout<<ans<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}