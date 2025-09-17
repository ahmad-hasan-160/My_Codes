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

signed main(){
    fast_io;
    int n,k;cin>>n>>k;
    vi a(n),b(n);in(a);in(b);
    vector<vector<int>>v(n,vector<int>(3));
    for(int i=0;i<n;i++){
        v[i][0]=a[i];
        v[i][1]=b[i]%a[i];   
        v[i][2]=b[i]/a[i];   
    }
    sort(v.B,v.E,[](vector<int>&a, vector<int>&b){
        return a[2]<b[2];
    });
    int div=0,dif,t=0,suma=0;
    for(int i=1;i<n;i++){
        suma+=v[i-1][0];
        dif=v[i][2]-v[i-1][2];
        t+=(dif*suma-v[i-1][1]);
        if(k<t){
            t-=dif*suma;
            k-=t;
            k/=suma;
            cout<<v[i-1][2]+k<<endl;
            return 0;
        }
        else if(k==t){
            cout<<v[i][2]<<endl;
            return 0;
        }
    }
    k+=v[n-1][1];
    suma+=v[n-1][0];
    k-=t;
    k/=suma;
    cout<<v[n-1][2]+k<<endl;
}