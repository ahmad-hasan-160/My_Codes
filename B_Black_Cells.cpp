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
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        ll a[n+1],ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1){
            cout<<1<<endl;
            continue;
        }
        else if((n&1)==0){
            for(int i=2;i<=n;i+=2){
                ans=max(a[i]-a[i-1],ans);
            }
            cout<<ans<<endl;
            continue;
        }
        ll ans1=0,ans2=LLONG_MAX;
        for(int i=1;i<=n;i+=2){
            for(int j=1;j<=n-1;j+=2){
                if(i==j){
                    j-=2;
                    j++;
                    continue;
                }
                ans1=max(a[j+1]-a[j],ans1);
            }
            ans2=min(ans1,ans2);
            ans1=0;   
        }
        cout<<ans2<<endl;
    }

    return 0;
}