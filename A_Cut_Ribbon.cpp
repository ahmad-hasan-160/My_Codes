#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ui unsigned int
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define sortii(x,n) sort(x,x+n)
#define sortid(x,n) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define pb push_back
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int n,x,y,z,ans=0,r;
    cin>>n>>x>>y>>z;
    for(int i=0;i<=n/x;i++){
        for(int j=0;j<=n/y;j++){
            r=n-x*i-y*j;
            if(r>=0 && r%z==0)
                ans=max(ans,i+j+r/z);
        }   
    }
    cout<<ans<<endl;

    return 0;
}