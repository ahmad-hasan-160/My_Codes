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
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        ll n,k,can_found=0,button_pressed=0,decrease=0;
        cin>>n>>k;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];   
        }
        sort(a,a+n);
        for(int i=0;i<n;i++){
            if(can_found+a[i]*(n-i)<k){
                can_found+=a[i]*(n-i);
                decrease+=a[i];
                a[i+1]-=decrease;
            }
            else{
                if(a[i]==0)
                    i++;
                button_pressed=k+i;
                break;
            }
        }
        cout<<button_pressed<<endl;
        
    }
    return 0;
}