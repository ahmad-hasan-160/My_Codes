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
int M=3;

void solve(){
    int n,m;
    cin>>n>>m;
    char ch;
    vector<vi> a(n,vi (m));
    vector<vi> b(n,vi (m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>ch;
            a[i][j]=ch-'0';
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>ch;
            b[i][j]=ch-'0';
        }
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<m-1;j++){
            if(a[i][j]!=b[i][j]){
                if(a[i][j]>b[i][j]){
                    int add=abs(b[i][j]-a[i][j]);
                    if(add==1){
                        a[i][j]=(a[i][j]+2)%M;
                        a[i+1][j+1]=(a[i+1][j+1]+2)%M;
                        a[i+1][j]=(a[i+1][j]+1)%M;
                        a[i][j+1]=(a[i][j+1]+1)%M;
                    }
                    else{
                        a[i][j]=(a[i][j]+1)%M;
                        a[i+1][j+1]=(a[i+1][j+1]+1)%M;
                        a[i+1][j]=(a[i+1][j]+2)%M;
                        a[i][j+1]=(a[i][j+1]+2)%M;
                    }
                }
                else{
                    int add=b[i][j]-a[i][j];
                    a[i][j]=(a[i][j]+add)%M;
                    a[i+1][j+1]=(a[i+1][j+1]+add)%M;
                    a[i+1][j]=(a[i+1][j]+M-add)%M;
                    a[i][j+1]=(a[i][j+1]+M-add)%M;
                }
            }
        }
    }
    (a==b)?YES:NO;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}