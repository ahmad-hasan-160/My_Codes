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
    vector<int>v(n);
    vector<pair<int,int>>p;
    input(v);
    for(int i=0;i<n;i++){
        for(int j=n-1;j>=i;j--){
            while(v[i]-1>=0 && v[j]+1<3 && (v[i]+1==v[j]||v[i]==v[j]+1)){
                v[i]--;
                v[j]++;
                p.push_back({i+1,j+1});
                if(v[i]==0)
                    break;
            }
            if(v[i]==0)
                break;
        }   
    }
    cout<<p.size()<<endl;
    for(auto x:p){
        cout<<x.F<<" "<<x.S<<endl;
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