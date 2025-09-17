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
    int n,l,r;
    cin>>n>>l>>r;
    --l,--r;
    ll a[n];
    ll sum=0;
    vector<ll> left,mid,right;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i<l)
            left.pb(a[i]);
        else if(i>r)
            right.pb(a[i]);
        else{
            sum+=a[i];
            mid.pb(a[i]);   
        }
    }
    ll sum1,sum2;
    sum1=sum2=sum; 
    sort(left.begin(),left.end());
    sort(mid.rbegin(),mid.rend());
    sort(right.begin(),right.end());
    for(int i=0;i<min(left.size(),mid.size());i++){
        if(mid[i]>left[i]){
            sum1-=mid[i];
            sum1+=left[i];
        }
        else
            break;
    }
    for(int i=0;i<min(mid.size(),right.size());i++){
        if(mid[i]>right[i]){
            sum2-=mid[i];
            sum2+=right[i];
        }
        else
            break;
    }
    cout<<min(sum1,sum2)<<endl;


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