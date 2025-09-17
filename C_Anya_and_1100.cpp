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
    int c=0,q,p;
    for(int i=0;i<s.size()-3;i++){
        if(s[i]=='1'&&s[i+1]=='1'&&s[i+2]=='0'&&s[i+3]=='0'){
            c++;
            i+=3;
        }
    }
    char val;
    bool f,g;
    cin>>q;
    for(int i=0;i<q;i++){
        cin>>p>>val;
        p--;
        if(s[p]==val){
            (c>0)?YES:NO;
            continue;
        }
        f=false,g=false;

        if((s[p]=='1'&&s[p+1]=='1'&&s[p+2]=='0'&&s[p+3]=='0')||
            (s[p-1]=='1'&&s[p]=='1'&&s[p+1]=='0'&&s[p+2]=='0')||
            (s[p-2]=='1'&&s[p-1]=='1'&&s[p]=='0'&&s[p+1]=='0')||
            (s[p-3]=='1'&&s[p-2]=='1'&&s[p-1]=='0'&&s[p]=='0'))
            f=true;     

        s[p]=val;

        if(val=='1'){
            if((s[p]=='1'&&s[p+1]=='1'&&s[p+2]=='0'&&s[p+3]=='0')||
                (s[p-1]=='1'&&s[p]=='1'&&s[p+1]=='0'&&s[p+2]=='0'))
                g=true;

            if(f && !g)
                c--;
            else if(!f && g)
                c++;
        }
        else if(val=='0'){
            if((s[p-2]=='1'&&s[p-1]=='1'&&s[p]=='0'&&s[p+1]=='0')||
                (s[p-3]=='1'&&s[p-2]=='1'&&s[p-1]=='0'&&s[p]=='0'))
                g=true;

            if(f && !g)
                c--;
            else if(!f && g)
                c++;
        }
        (c>0)?YES:NO;
    }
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