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

signed main(){
    fast_io;
    int n;
    cin>>n;
    int pf[n],sf[n];
    int a[n],ns=0,gs=0,l=-1,r=-1,s=0,bs=0,b=0;
    int mx=LLONG_MIN,in=-1,fn=-1,bm=LLONG_MIN;
    for(int i=0;i<n;i++){
        cin>>a[i];
        ns+=a[i]; 
        bs+=a[i];
        mx=max(mx,a[i]);
        if(bs<=0){
            in=i+1;
        }
        if(bs>=mx){
            fn=i;
            bm=bs;
        }
        gs+=abs(a[i]);
    }
    if(mx>=bm){
        cout<<max(gs+mx,gs)<<endl;
    }
    else if(bm>mx){
        int sum1=0,sum2=0;
        for(int i=0;i<n;i++){
            if(i>=in && i<=fn)
                sum1+=a[i];
            else
                sum2+=abs(a[i]);
        }
        cout<<sum1*2+sum2<<endl;
    }


    return 0;
}