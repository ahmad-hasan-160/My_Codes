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
    int n,x;
    cin>>n>>x;
    set<int>s;
    int ans=0;
    if(n==1){
        cout<<x<<endl;
        return;
    }
    if(x%2==0){
        for(int i=0;i<n-1;i++){
            cout<<0<<" ";
        }
        cout<<x<<endl;
        return;
    }
    else{
        for(int i=0;i<n;i++){
            if((ans|i)>x)
                break;
            ans|=i;
            s.insert(i);
        }
        if(ans!=x){
            s.clear();
            s.insert(x);
            ans=x;
            for(int i=0;i<n;i++){
                if((ans|i)>x)
                    break;
                ans|=i;
                s.insert(i);
            }
        }
        if(s.size()>n){
            s.erase(--(--s.end()));
        }
        n-=s.size();
        for(int i=0;i<n;i++){
            cout<<0<<" ";   
        }
        outsl(s);
        cout<<endl;
    }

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