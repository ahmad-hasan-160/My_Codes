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

bool sieve(int n) {
    vector<bool>isPrime(n+1,true);
    isPrime[0]=isPrime[1]=false;
    for (int i=2;i*i<=n;i++){
        if (isPrime[i]){
            for (int j=i*i;j<=n;j+=i){
                isPrime[j]=false;
            }
        }
    }
    return isPrime[n];
}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        if(n<5){
            cout<<-1<<endl;
            continue;
        }
        for(int i=1;i<=n;i+=2){
            cout<<i<<" ";
        }
        int i=2;
        if(n%2){
            while(sieve(n+i))
            i+=2;
        }
        else{
            while(sieve(n-1+i))
            i+=2;
        }   
        int skip=i;
        cout<<i<<" ";
        for(int i=2;i<=n;i+=2){
            if(i==skip)
                continue;
            cout<<i<<" ";
        }
        cout<<endl;
    }

    return 0;
}