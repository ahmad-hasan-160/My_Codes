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
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;
int M=998244353;

int binex(int a,int b){
    int res=1;
    while(b>0){
        if(b&1)
            res=(res*a)%M;
        a=(a*a)%M;
        b>>=1;
    }
    return res;
}

void solve(){
    int n,a,b,pi=0,qi=0,mxp=-1,mxq=-1;cin>>n;
    vi p(n),q(n),mx(n);
    for(int i=0;i<n;i++)
        cin>>p[i];  
    for(int i=0;i<n;i++)
        cin>>q[i];  
    for(int i=0;i<n;i++){ 
        if(p[i]>mxp){
            mxp=p[i];
            pi=i;
        }
        if(q[i]>mxq){
            mxq=q[i];
            qi=i;
        }
        if(mxp>mxq){
            a=binex(2,mxp);
            b=binex(2,q[i-pi]);
            mx[i]=(a+b)%M;
        }
        else if(mxp<mxq){
            a=binex(2,mxq);
            b=binex(2,p[i-qi]);
            mx[i]=(a+b)%M;
        }
        else{
            a=binex(2,mxq);
            b=binex(2,max(p[i-qi],q[i-pi]));
            mx[i]=(a+b)%M;
        }
    }
    for(int i=0;i<n;i++)
        cout<<mx[i]<<" ";   
    cout<<endl;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}