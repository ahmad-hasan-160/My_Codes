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
        int r,c;
        cin>>r>>c;
        char a[r][c];
        for(int i=0;i<r;i++){
           for(int j=0;j<c;j++){
               cin>>a[i][j];
           }    
        }
        char b[r*c],k=-1;
        for(int i=0;i<r;i++){
            for(int j=i;;j++){
                if(j==c-(i+1)&&i<r-1)
                    i++;
                else if(i==r-1&&j>0)
                    j--;
                else if(j==0&&i>1)
                    i--;
                else if(i==j-1){
                    break;
                }
                b[++k]=a[i][j];
            }
        }
        for(int i=0;i<r*c;i++){
            cout<<b[i]<<" ";
        }
    }

    return 0;
}