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
    int n,k;
    cin>>n>>k;
    int a[n+1],cnt=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        int shuru=a[i];
        while(i<n && a[i]+k>=a[i+1]){
            i++;
            if(a[i]-k>shuru){
                int j=i-1;
                while(i<n && a[j]+k>=a[i+1]){
                    i++;
                }
                break;
            }
        }
        cnt++;
    }
    cout<<cnt<<endl;


    return 0;
}