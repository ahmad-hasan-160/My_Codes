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
    int a[n];
    int c0=0,c1=0,c2=0,ans=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]%3==0)
            c0++;
        if(a[i]%3==1)
            c1++;
        if(a[i]%3==2)
            c2++;   
    }
    int avg=(c0+c1+c2)/3;
    if(c0<=c1 && c0<=c2){
        if(c1<avg)
            ans=abs(c1-avg)+c2-avg;
        else{
            ans=c1-avg;
            c2+=ans;
            ans+=c2-avg;
        }
    }
    else if(c1<=c0 && c1<=c2){
        if(c2<avg)
            ans=abs(c2-avg)+c0-avg;
        else{
            ans=c2-avg;
            c0+=ans;
            ans+=c0-avg;
        }
    }
    else if(c2<=c0 && c2<=c1){
        if(c0<avg)
            ans=abs(c0-avg)+c1-avg;
        else{
            ans=c0-avg;
            c1+=ans;
            ans+=c1-avg;
        }
    }
    cout<<ans<<endl;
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