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

int main(){
    fast_io;
    int n;
    cin>>n;
    vector<int> a(n),b(n),c;
    string s;
    vector<string> m;
    for(int i=0;i<n;i++){
        cin>>s;
        m.pb(s);
    }
    input(a);
    input(b);
    for(int i=0;i<n;i++){
        c.pb(min(a[i],b[i]));   
    }
    vector<int> v[n];
    int rank;
    for(int i=0;i<n;i++){
        for(int j=0;j<a[i];j++){
            cin>>rank;
            v[i].pb(rank);
        }   
    }
    for(int i=0;i<n;i++){
        sort(v[i].rbegin(),v[i].rend());   
    }
    multimap<int,pair<string,int>> mm;
    int sum=0;
    for(int i=0,j,l;i<n;i++){
        l=v[i].size()-1;
        sum=0;
        j=0;
        if(v[i][l]<0){
            mm.insert({i,{"Disqualified",-1}});
            continue;
        }
        for(auto x:v[i]){
            if(j<c[i]){
                sum+=x;
                j++;
                continue;
            }
            break;
        }
        mm.insert({i,{m[i],sum}});
    }
    vector<pair<string,int>> vp;
    for(auto x:mm){
        vp.pb({x.S.F,x.S.S});
    }
    sort(vp.begin(),vp.end(),[](pair<string,int> &A, pair<string,int> &B){
        if(A.S==B.S) return A.F<B.F;
        return A.S>B.S;
    });
    for(auto x:mm){

        for(auto y=vp.begin(),i=1;y!=vp.end();++y){
            if(x.S.F==vp[y].F)
                mm.insert({i,{m[i],sum}});
        }
        cout<<x.F<<" "<<x.S.F<<" "<<x.S.S<<endl;
    }
    for(auto x:vp){
        cout<<x.F<<" "<<x.S<<endl;
    }


    return 0;
}