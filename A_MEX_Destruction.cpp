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
    int n;
    cin>>n;
    int a[n];
    bool f=false;
    int c=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==0){
            f=true;
            c++;
        }   
    }
    if(c==n){
        cout<<0<<endl;
        return;
    }
    else if(!f){
        cout<<1<<endl;
        return;
    }
    else{
        int iz=0,fz=n-1;
        while(a[iz]==0){
            iz++;
        }
        while(a[fz]==0){
            fz--;
        }
        for(int i=iz;i<fz;i++){
            if(a[i]==0 && (a[i+1]!=0||a[i-1]!=0)){
                cout<<2<<endl;
                return;
            }
        }
            cout<<1<<endl;
    }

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