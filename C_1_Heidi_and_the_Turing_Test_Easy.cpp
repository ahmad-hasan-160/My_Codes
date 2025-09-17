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

void solve(){
    
}

signed main(){
    fast_io;
    int n,mx=0,mn=50,x,y;cin>>n;
    vector<vi>a(4*n+1,vector<int>(2));
    for(int i=0;i<4*n+1;i++){
        cin>>a[i][0]>>a[i][1];   
    }
    sort(a.B,a.E);
    mn=a[1][0],mx=a[4*n][0];
    for(int i=0;i<4*n+1;i++){
        x=a[i][0],y=a[i][1];
        if((x<mn||x>mx)||(y<mn||y>mx)||(x!=mn && x!=mx)&&(y!=mn && y!=mx)){
            cout<<x<<" "<<y<<endl;
            break;
        }
    }   
}