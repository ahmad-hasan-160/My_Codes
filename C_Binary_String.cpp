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
    string s;
    cin>>s;
    int n=s.size(),i=0,j=s.size()-1,A=0,MZ=0,Z=0,z=0,o=0,mn,r;
    while(i<n && s[i]=='0')i++;
    while(j>=i && s[j]=='0')j--;
    for(;i<j;i++){if(s[i]=='0')A++;}
    for(i=0;i<n;i++){if(s[i]=='0')Z++;}
    mn=Z;
    int l1=0,r1=0,indl=-1,indr=-1,rz=0;
    for(i=0;i<n;i++){
        (s[i]=='0')?z++:o++;
        r=max(o,Z-z);
        if(r<mn||(r==mn && s[i]=='0')){
            mn=r;
            l1=o;
            indl=i;
            rz=z;
        }
    }
    z=0,o=0;
    for(i=n-1;i>indl;i--){
        (s[i]=='0')?z++:o++;
        r=max(o+l1,Z-z);
        if(r<mn||(r==mn && s[i]=='0')){
            r=mn;
            r1=o;
            indr=i;
        }
    }
    for(i=indl+1;i<indr;i++){if(s[i]=='0')MZ++;}
    int a=max(l1+r1,MZ);

    //reverse
    mn=Z,l1=0,r1=0,indl=-1,indr=-1,rz=0,z=0,o=0;
    for(i=n-1;i>=0;i--){
        (s[i]=='0')?z++:o++;
        r=max(o,Z-z);
        if(r<mn||(r==mn && s[i]=='0')){
            r=mn;
            r1=o;
            indr=i;
        }
    }
    z=0,o=0,MZ=0;
    for(i=0;i<indr;i++){
        (s[i]=='0')?z++:o++;
        r=max(o+r1,Z-z);
        if(r<mn||(r==mn && s[i]=='0')){
            mn=r;
            l1=o;
            indl=i;
            rz=z;
        }
    }
    for(i=indl+1;i<indr;i++){if(s[i]=='0')MZ++;}
    int b=max(l1+r1,MZ);
    a=min(a,b);
    //cout<<indl<<" "<<indr<<" "<<min(A,a)<<endl;
    cout<<min(a,A)<<endl;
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