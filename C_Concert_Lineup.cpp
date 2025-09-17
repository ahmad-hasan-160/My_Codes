#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ui unsigned int
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define sortii(x,n) sort(x,x+n)
#define sortid(x,n) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define pb push_back
#define ff first
#define ss second
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        int n,q,element;
        cin>>n>>q;
        vector<int>a,v;
        for(int i=0;i<n;i++){
            cin>>element;
            a.pb(element);
        }
        int k[q];
        for(int i=0;i<q;i++){
            cin>>k[i];
        }
        int j=0,l=a.size();
        while(q--){
            for(int i=k[j]-1;i>=0;i-=2){
                v.pb(a[i]);
            }
            for(int i=k[j];i<l;i++){
                v.pb(a[i]);
            }
            if(k[j]%2)
                l-=(k[j]+1)/2;
            else
                l-=k[j]/2;
            if(q==0)
                break;
            j++;
            a=v;
            v.clear();
        }
        for(auto &x : v){
          cout<<x<<" ";
        }

    }

    return 0;
}