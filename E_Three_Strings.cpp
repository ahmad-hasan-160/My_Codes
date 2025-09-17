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
    string a,b,c;
    cin>>a>>b>>c;
    bool f=false,g=false;
    int nf=0,ans=0,p=0,q=0;
    for(int i=0,j,k;i<c.size();i++){
        f=false;
        g=false;
        j=-1;
        k=-1;
        if(a.size()>0 && a[0]==c[i]){
            j=0;
            while(j+1<a.size() && a[j+1]==c[j+1]){
                j++;
            }
            f=true;
        }
        if(b.size()>0 && b[0]==c[i]){
            k=0;
            while(k+1<a.size() && a[k+1]==c[k+1]){
                k++;
            }
            g=true;
        }
        if(f||g){
            if(j>k){
                a.erase(a.begin(), a.begin()+j);
                c.erase(c.begin(), c.begin()+j);
            }
            else if(k>j){
                b.erase(b.begin(),b.begin()+k);
                c.erase(c.begin(), c.begin()+k);
            }
            else{
                j++;
                if(j<a.size() && j<c.size() && a[j]==c[j]){
                    a.erase(a.begin(), a.begin()+k);
                    c.erase(c.begin(), c.begin()+k);
                }
                else{
                    b.erase(b.begin(), b.begin()+k);
                    c.erase(c.begin(), c.begin()+k);
                }
            }
        }
        else{
            ans++;
            bool x=false,y=false;
            for(p=0;p<min(a.size(),nf);p++){
                if(a[p]==c[p]){
                    while(p+1<a.size()&&a[p+1]==c[p+1]){
                        p++;
                    }
                    x=true;
                    break;
                }
            }
            for(q=0;q<min(b.size(),nf);q++){
                if(b[q]==c[q]){
                    while(q+1<b.size()&&b[q+1]==c[q+1]){
                        q++;
                    }
                    y=true;
                    break;
                }
            }
            if(x||y){
                if(p>q){
                    a.erase(a.begin(), a.begin()+p);
                    c.erase(c.begin(), c.begin()+p);
                }
                else if(q>p){
                    b.erase(b.begin(),b.begin()+q);
                    c.erase(c.begin(), c.begin()+q);
                }
                else{
                    p++;
                    if(p<a.size() && p<c.size() && a[p]==c[p]){
                        a.erase(a.begin(), a.begin()+q);
                        c.erase(c.begin(), c.begin()+q);
                    }
                    else{
                        b.erase(b.begin(), b.begin()+q);
                        c.erase(c.begin(), c.begin()+q);
                    }
                }
            }
            nf++;
        }
    }
    cout<<ans<<endl;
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