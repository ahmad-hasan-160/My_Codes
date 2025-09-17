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

void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int p1[n+1]={0},p0[n+1]={0};
    for(int i=0,j=1;i<n;i++,j++){
        if(s[i]=='1'){
            p1[j]+=1+p1[j-1];
            p0[j]=p0[j-1];
        }   
        else{
            p0[j]+=1+p0[j-1];
            p1[j]=p1[j-1];
        }
    }
    int ind=-1;
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            while(s[i]=='0'){
                i++;
            }
            ind=i;
            break;
        }   
    }
    (ind==-1) ? ind=1 : ind;
    int A=0,B=0,l=ind,r=n,pl,ta,tb;
    for(int i=2;i<=n;i++){
        tb=(p1[r]-p1[l])*(i-1);
        ta=(p0[r]-p0[l])*(i-1);
        //cout<<tb<<" "<<ta<<endl;
        if((B+tb)-(A+ta)>=k){
            cout<<i<<endl;
            return;
        }
        int templ=l,tempr=r;
        while(p0[templ]-p0[1]>0){
            A+=(i-1);
            i++;
            templ--;
            tb=(p1[r]-p1[l])*(i-1);
            ta=(p0[r]-p0[l])*(i-1);
            //cout<<tb<<" "<<ta<<endl;
            if((B+tb)-(A+ta)>=k){
                cout<<i<<endl;
                return;
            }

        }
        pl=l;
        l++;
        while(l+1<n && s[l+1]=='0')l++;
        B+=(p1[l]-p1[pl])*(i-1);
        A+=(p0[l]-p0[pl])*(i-1);
    }
    cout<<-1<<endl;

}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}