/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;
int N=1e7+7;
vi prime,P(N);

void sieve(){
    for(int i=2;i<N;i++){
        if(P[i]==0){
            prime.pb(i);
            for(int j=i*i;j<N;j+=i){
                P[j]=1;
            }
        }
    }
}
void solve(){
    int n,ex=0;cin>>n;
    vi a(n);in(a);
    sort(a.rB,a.rE);
    for(int i=0;i<n;i++){
        ex+=a[i]-prime[i];
        if(ex<=0){
            i++;
            (ex<0)?cout<<n-i+1<<endl:cout<<n-i<<endl;
            return;
        }
    }
    cout<<0<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    sieve();
    while(T--)
       solve();
}