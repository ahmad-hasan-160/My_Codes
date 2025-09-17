/* In the name of Allah, the most gracious and the most merciful. */
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define F first
#define S second
#define B begin()
#define E end()
#define L size()
#define in(v) for(auto &x:v)cin>>x
#define osl(v) for(auto x:v)cout<<x<<" "
#define onl(v) for(auto x:v)cout<<x<<endl
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define map map<int,int>
const int N=1e7+7,M=1e9+7;
using namespace std;

void solve(){
    int n;
    cin>>n;
    vi a(n);
    in(a);
    if(a[0]==0 && a[n-1]==0){
        cout << 3 << endl;
        cout <<1<< " " <<(n+1)/2<< endl;
        cout <<2<< " " <<n/2+1<< endl;
        cout <<1<< " " <<2<< endl;
    }
    else if(a[0]==0){
        cout << 2 << endl;
        cout <<1<< " " <<n-1<< endl;
        cout <<1<< " " <<2<< endl;
    }
    else if(a[n-1]==0){
        cout << 2 << endl;
        cout <<2<< " " <<n<< endl;
        cout <<1<< " " <<2<< endl;
    }
    else{
        int cnt=count(a.B,a.E,0);
        if(!cnt){
            cout<<1<<endl;
            cout<<1<<" "<<n<<endl;
        }
        else{
            cout << 2 << endl;
            cout <<2<< " " <<n<< endl;
            cout <<1<< " " <<2<< endl;
        }
    }
}

signed main(){
   fast_io;int T;cin>>T;
   while(T--)
        solve();
}