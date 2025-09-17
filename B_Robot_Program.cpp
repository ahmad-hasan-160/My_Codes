#include<bits/stdc++.h>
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
#define int long long
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n,px,k;
    cin>>n>>px>>k;
    int cx=px;
    string s;
    cin>>s;
    map<int,int>m;
    int c=0;
    for(int i=0;i<n;i++){
        k--;
        if(s[i]=='L')
            cx--;
        else
            cx++;
        if(cx==0){
            c++;
            int j=0;
            vector<int>v;
            while(j<n && k>0){
                k--;
                if(s[j]=='L')
                    cx--;
                else
                    cx++;
                if(cx==0){
                    c++;
                    v.pb(j);
                    if(v.size()>1 && j==v[v.size()-2]){
                        int r=k/(j+1);
                        c+=r;
                        cout<<c<<endl;
                        return;
                    }
                    else{
                        j=-1;
                    }
                }
                j++;
            }
            cout<<c<<endl;
            return;
        }
    }
    cout<<c<<endl;
}

signed main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}