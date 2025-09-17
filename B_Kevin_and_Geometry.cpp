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
    vector<int> a(n);
    vector<int> v;
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
        if(m[a[i]]==2){
            v.pb(a[i]);
        }   
    }
    sort(a.begin(),a.end());
    if(v.size()==0){
        cout<<-1<<endl;
        return;
    }
    int l=v.back();
    for(int i=0;i<a.size();i++){
        if(a[i]==l){
            a.erase(a.begin()+i);
            a.erase(a.begin()+i);
            break;
        }   
    }
    float r;
    for(int i=0;i<a.size()-1;i++){
        r=(a[i+1]/2.0)-a[i]/2.0;
        if(l>r){
            cout<<a[i]<<" "<<a[i+1]<<" "<<l<<" "<<l<<endl;
            return;
        }
    }
    cout<<-1<<endl;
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