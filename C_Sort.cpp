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
        int n,q,l,r;
        cin>>n>>q;
        string a,b;
        cin>>a>>b;
        while(q--){
            cin>>l>>r;
            string s1=a,s2=b;
            sort(s1.begin()+l-1,s1.begin()+r);
            sort(s2.begin()+l-1,s2.begin()+r);
            int ans=0;
            for(int i=l-1;i<r;i++){
                for(int j=0;j<26;j++){
                    if(s1[i]=='a'+j && s2[i]!='a'+j){
                        ans++;
                        s1.erase(s1.begin()+i);
                        i--;
                    }
                }
            }
            cout<<ans<<endl;
        }
    }

    return 0;
}