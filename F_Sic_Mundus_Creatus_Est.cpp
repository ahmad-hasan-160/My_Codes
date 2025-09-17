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
    
}

signed main(){
    fast_io;
    string s;cin>>s;
    int c=0;
    set<string>v;
    for(int i=0;i<s.L;i++){
        if(s[i]=='H'){
            c+=i+1;
        }
    }
    v.insert(s);
    for(int i=0;i<1e9;i++){
        if(count(s.B,s.E,'H')==0)
            break;
        for(int j=0;j<s.L;j++){
            if(s[j]=='H'){
                s[j]='T';
                v.insert(s);
                if(j>0){
                    s[j-1]=(s[j-1]=='H')?'T':'H';
                    v.insert(s);
                }
                break;
            }
        }
    }
    cout<<v.L<<endl;
    for(auto x:v)
        cout<<x<<endl;
}