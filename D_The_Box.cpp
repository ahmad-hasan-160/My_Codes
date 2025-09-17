/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define rB rbegin()
#define rE rend()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

signed main(){
   fast_io;
   int n;
   cin>>n;
   vi a(n),b(n-1);
   for(int i=0;i<n;i++){
        cin>>a[i];   
   }
   for(int i=0;i<n-1;i++){
        cin>>b[i];
   }
   sort(a.rB,a.rE);
   sort(b.rB,b.rE);
   int cnt=0,ans;
   for(int i=0,j=0;i<n && j<n-1;i++,j++){
        if(a[i]>b[j]){
            cnt++;
            j--;
            ans=a[i];
        }
   }
   if(cnt==0){
        cout<<a[n-1]<<endl;
   }
   else if(cnt>1){
        cout<<-1<<endl;
   }
   else
        cout<<ans<<endl;
}