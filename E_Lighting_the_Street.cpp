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
    int n,m,l;
    cin>>n>>m>>l;
    int a[n+1],b[m+1];
    for(int i=1;i<=n;i++){
        cin>>a[i];   
    }
    for(int i=1;i<=m;i++){
        cin>>b[i];    
    }
    sort(a+1,a+n+1);
    sort(b+1,b+m+1);
    int max_dis=0;
    for(int i=1;i<n;i++){
        if(a[i+1]-a[i]>max_dis)
            max_dis=a[i+1]-a[i];
    }
    int tg=max(a[1],l-a[n]);
    max_dis=max(tg,max_dis);
    if(max_dis>b[m]){
        cout<<-1<<endl;
        return 0;
    }
    int ans=0;
    for(int i=1;i<=m;i++){
        if(b[i]>=max_dis){
            ans=b[i];
            break;
        }
    }
    cout<<ans<<endl;


    return 0;
}