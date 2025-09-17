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
    bool f=false;
    int c1=0,c0=1,ind;
    for(int i=0;i<s.size();i++){
        if(s[i]=='0'){
            f=true;
            int l=i,r=i;
            ind=i+1;
            while(l>0 && s[l-1]=='1'){
                c1++;
                l--;
            }
            while(r<s.size()-1 && s[r+1]=='0'){
                c0++;
                r++;
            }
            break;
        }
    }
    if(!f){
        cout<<1<<" "<<s.size()<<" "<<1<<" "<<1<<endl;
        return;
    }
    cout<<1<<" "<<s.size()<<" "<<ind-min(c1,c0)<<" "<<s.size()-min(c1,c0)<<endl;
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