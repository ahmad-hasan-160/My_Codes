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
    int n,m;
    cin>>n>>m;
    vector<vector<char>> v1(n,vector<char>(m)),v2(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>v1[i][j];   
        }   
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(v1[i][j]=='-')
                v2[i][j]='-';
            else{
                if((i%2==0 && j%2==0)||(i%2 && j%2))
                    v2[i][j]='B';
                else
                    v2[i][j]='W';
            }   
        }   
    }
    for(auto i:v2){
        for(auto j:i)
            cout<<j;
        cout<<endl;
    }

    return 0;
}