#include<bits/stdc++.h>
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
#define int long long
const int N=1e7+7,M=1e9+7;
using namespace std;

signed main(){
    fast_io;
    int n,a,b,d;
    while(1){
        cin>>n;
        if(n==0){
            return 0;
        }
        cin>>a>>b>>d;
        vector<pair<int,int>> v(n);
        pair<int,int> ans,ca;
        ans.F=a;
        ans.S=b;
        bool f=0,g=0,u=0,dw=0,l=0,r=true,dcf=0;
        int dc=0;
        for(int i=0;i<n;i++){
            cin>>v[i].F>>v[i].S;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(v[j].S==b && !f){
                    if(r){
                        if(v[j].F<a)
                            continue;
                        dc+=v[j].F-a-1;
                        if(dc>=d && !dcf){
                            dc-=v[j].F-a-1;
                            ans.F=a;
                            ans.S=b;
                            while(dc!=d){
                                dc++;
                                ans.F++;
                            }
                            dcf=true;
                        }
                        a=v[j].F-1;
                        r=false;
                        u=true;
                        //cout<<1<<" "<<v[j].F<<" "<<v[j].S<<" "<<dc<<endl;
                    }
                    else if(l){
                        if(v[j].F>a)
                            continue;
                        dc+=a-v[j].F-1;
                        if(dc>=d && !dcf){
                            dc-=a-v[j].F-1;
                            ans.F=a;
                            ans.S=b;
                            while(dc!=d){
                                dc++;
                                ans.F--;
                            }
                            dcf=true;
                        }
                        a=v[j].F+1;
                        l=false;
                        dw=true;
                        //cout<<2<<" "<<v[j].F<<" "<<v[j].S<<" "<<dc<<endl;
                    }
                    f=true;
                    g=false;
                }
                else if(v[j].F==a && !g){
                    if(u){
                        if(v[j].S<b)
                            continue;
                        dc+=v[j].S-b-1;
                        if(dc>=d && !dcf){
                            dc-=v[j].S-b-1;
                            ans.F=a;
                            ans.S=b;
                            while(dc!=d){
                                dc++;
                                ans.S++;
                            }
                            dcf=true;
                        }
                        b=v[j].S-1;
                        u=false;
                        l=true;
                        //cout<<3<<" "<<v[j].F<<" "<<v[j].S<<" "<<dc<<endl;
                    }
                    else if(dw){
                        if(v[j].S>b)
                            continue;
                        dc+=b-v[j].S-1;
                        if(dc>=d && !dcf){
                            dc-=b-v[j].S-1;
                            ans.F=a;
                            ans.S=b;
                            while(dc!=d){
                                dc++;
                                ans.S--;
                            }
                            dcf=true;
                        }
                        b=v[j].S+1;
                        dw=false;
                        r=true;
                        //cout<<4<<" "<<v[j].F<<" "<<v[j].S<<" "<<dc<<endl;
                    }
                    g=true;
                    f=false;
                }
                if(!dcf){
                    ans.F=a;
                    ans.S=b;
                }
                if(dcf)
                    break;
            }
            if(dcf)
                break;
        }
        if(dc!=d){
            int t=d-dc;
            //cout<<t<<endl;
            if(l){
                ans.F-=t;
            }
            else if(r){
                ans.F+=t;
            }
            else if(u){
                ans.S+=t;
            }
            else if(dw){
                ans.S-=t;
            }
        }
        cout<<ans.F<<" "<<ans.S<<endl;
    }

    return 0;
}