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
    int n,r;
    cin>>n>>r;
    int a[n];
    int happy=0,total_seat=r*2,even=0,odd=0,oddcount=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if((a[i]&1)==0){
            even+=a[i];
            happy+=a[i];
        }
        else{
            odd+=a[i];
            oddcount++;
            happy+=(a[i]-1);
        }
            
    }
    if(happy==total_seat){
        cout<<happy<<endl;
        return;
    }
    total_seat-=happy;
    int extra=oddcount;
    if(total_seat>=2*extra)
        happy+=extra;
    else
        happy+=(total_seat-extra);
    cout<<happy<<endl;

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