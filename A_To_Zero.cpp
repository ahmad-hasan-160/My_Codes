/* In the name of Allah, the most gracious and the most merciful. */
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define map map<int,int>
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n,k,c=0,z=0;
    cin>>n>>k;
    if(n%2!=0 && k%2!=0){
        n-=k;
        c++;
        if(n<=0){
            cout<<c<<endl;
            return;
        }
        else{
            k--;
            z=n/k;
            n-=(z*k);
            if(n>0)
                c++;
            c+=z;
            cout<<c<<endl;
        }
    }
    else if(n%2==0 && k%2==0){
        c=n/k;
        n-=(n/k)*k;
        if(n>0)
            c++;
        cout<<c<<endl;
    }
    else{
        k--;
        c=n/k;
        n-=(n/k)*k;
        if(n>0)
            c++;
        cout<<c<<endl;
    }
}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}