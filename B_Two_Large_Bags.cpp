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
    int n,x,y;
    cin>>n;
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>x;
        m[x]++;
        y=x;
        while(m[y]>2){
            --m[y];
            m[++y]++;
        }   
    }
    for(auto x:m){
        if(x.S&1){
            No;
            return;
        }
    }
    Yes;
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
    int n,x=0,ans=1e9;
    cin>>n;
    string s;
    s=to_string(n);
    for(int i=0;i<n;i++){
        if(s[i]=='7'){
            cout<<0<<endl;
            return;
        }
    }
    int z;
    for(int i=0;i<=10;i++,x*=10){
        x+=9;
        s=to_string(n+x);
        z=stoi(s);
        z=z%10;
        if(z==0)
            ans=min(ans,3LL);
        else if(z==8)
            ans=min(ans,1LL);
        else if(z==9)
            ans=min(ans,2LL);
        else
            ans=min(ans,z+2);
        for(int j=0;j<s.size();j++){
            if(s[j]=='7'){
                ans=1;
                break;
            }
        }
    }
    /*
    0   2
    1   3
    2   4
    3   5
    4   6
    5   7
    6   8
    8   1
    9   2
    */
    cout<<ans<<endl;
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