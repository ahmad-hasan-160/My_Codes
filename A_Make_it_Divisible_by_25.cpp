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
    string s;cin>>s;
    int n=s.L;
    int c1=0,c2=0;
    for(int i=n-1;i>=0;i--){
        if(s[i]=='0'){
            i--;
            while(i>=0 && s[i]!='0' && s[i]!='5'){
                c1++;
                i--;
            }
            break;
        }   
        c1++;
    }
    for(int i=n-1;i>=0;i--){
        if(s[i]=='5'){
            i--;
            while(i>=0 && s[i]!='2' && s[i]!='7'){
                c2++;
                i--;
            }
            break;
        }   
        c2++;
    }
    cout<<min(c1,c2)<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}