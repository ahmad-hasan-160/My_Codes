#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define ff first
#define ss second
#define input(v) for(auto &x:v)cin>>x
#define outsl(v) for(auto x:v)cout<<x<<" "
#define outnl(v) for(auto x:v)cout<<x<<endl
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        if(n%2==0){
            for(int i=1,j=1;i<=n;i+=2,j++)
                cout<<j<<" "<<j<<" ";
            cout<<endl;
        }
        else if(n>25){
            int f=n-26,m=f+16,l=n-1,val=1000000,cnt=0,j=1;
            for(int i=0;i<=n+1;i++){
                if(i==f){
                    cout<<val<<" "<<j+1<<" "<<j+1<<" "<<j<<" ";
                    j+=2;
                    i+=3;
                    cnt=0;
                }
                else if(i==m){
                    cout<<val<<" ";
                }
                else if(i==l){
                    cout<<val<<" ";
                    break;
                }
                else{
                    cout<<j<<" ";
                    cnt++;
                    if(cnt==2){
                        cnt=0;
                        j++;
                    }
                }
            }
        }
        else{
            cout<<-1<<endl;
            continue;
        }
    }

    return 0;
}