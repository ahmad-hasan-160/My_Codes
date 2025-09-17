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
    int n;
    cin>>n;
    vector<pair<ll,char>>vp(n+1);
    ll pf[n+1]={0};
    stack<int>R;
    queue<int>L;
    for(int i=1;i<=n;i++){
        cin>>vp[i].F;
        pf[i]+=pf[i-1]+vp[i].F;   
    }
    for(int i=1;i<=n;i++){
        cin>>vp[i].S;
        if(vp[i].S=='L')
            L.push(i);
        else
            R.push(i);
    }
    if(L.empty()||R.empty()){
        cout<<0<<endl;
        return ;
    }
    int LL,RR;
    if(!L.empty()){
        LL=L.front();
        L.pop();
    }
    if(!R.empty()){
        RR=R.top();
        R.pop();
    }
    ll sum=0;
    while(!L.empty()&&!R.empty()){
        if(L.front()<R.top()){
            sum+=pf[R.top()]-pf[L.front()-1];
            R.pop();
            L.pop();
        }
        else
            break;
    }
    sum+=pf[RR]-pf[LL-1];
    cout<<sum<<endl;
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