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
        string s;
        cin>>s;
        int indf=-1,indg=-1;
        bool f=true,g=true;
        if(s.size()>1){
            for(int i=0;i<s.size()-2;i++){
                if(s[i]!=s[i+1]&&s[i+1]!=s[i+2]&&s[i]!=s[i+2]){
                    f=false;
                    indf=i;
                    break;
                }
            }
        }
        for(int i=0;i<s.size()-1;i++){
            if(s[i]==s[i+1]){
                g=false;
                indg=i;
                break;
            }
        }
        if(f&&g)
            cout<<-1<<endl;
        else if(!f)
            cout<<s[indf]<<s[indf+1]<<s[indf+2]<<endl;
        else
            cout<<s[indg]<<s[indg]<<endl;
    }

    return 0;
}