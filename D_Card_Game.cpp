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
#define l_b lower_bound
#define u_b upper_bound
#define in(v) for(auto &x:v)cin>>x
#define out(v) for(auto x:v)cout<<x<<" "
#define int long long
#define vi vector<int>
#define vpi vector<pair<int,int>>
using namespace std;

void solve(){
    int n,tr=0,cl=0,sp=0,he=0,di=0;cin>>n;
    char t;cin>>t;
    vector<string>trump,club,spade,dice,heart;
    string s;
    for(int i=0;i<2*n;i++){
        cin>>s;
        if(s[1]==t){
            tr++;trump.pb(s);
        }
        if(s[1]=='C'){
            cl++;club.pb(s);
        }
        if(s[1]=='S'){
            sp++;spade.pb(s);
        }
        if(s[1]=='D'){
            di++;dice.pb(s);
        }
        if(s[1]=='H'){
            he++;heart.pb(s);
        }
    }   
    sort(trump.B,trump.E);
    sort(club.B,club.E);
    sort(spade.B,spade.E);
    sort(dice.B,dice.E);
    sort(heart.B,heart.E);
    if(cl&1 && 'C'!=t){
        tr--;trump.pb(*club.B);club.erase(club.B);
    }
    if(sp&1 && 'S'!=t){
        tr--;trump.pb(*spade.B);spade.erase(spade.B);
    }
    if(di&1 && 'D'!=t){
        tr--;trump.pb(*dice.B);dice.erase(dice.B);
    }
    if(he&1 && 'H'!=t){
        tr--;trump.pb(*heart.B);heart.erase(heart.B);
    }
    if(tr<0 || tr&1){
        cout<<"IMPOSSIBLE"<<endl;return;
    }
    for(int i=0,j=trump.L-1;i<j;i++,j--){
        if(trump[i][1]==t && trump[j][1]==t)
            cout<<trump[i]<<" "<<trump[j]<<endl;
        else
            cout<<trump[j]<<" "<<trump[i]<<endl;
    }
    if('C'!=t && !club.empty()){
        for(int i=0;i<club.L-1;i+=2)
            cout<<club[i]<<" "<<club[i+1]<<endl;
    }
    if('S'!=t && !spade.empty()){
        for(int i=0;i<spade.L-1;i+=2)
            cout<<spade[i]<<" "<<spade[i+1]<<endl;
    }
    if('D'!=t && !dice.empty()){
        for(int i=0;i<dice.L-1;i+=2)
            cout<<dice[i]<<" "<<dice[i+1]<<endl;
    }
    if('H'!=t && !heart.empty()){
        for(int i=0;i<heart.L-1;i+=2)
            cout<<heart[i]<<" "<<heart[i+1]<<endl;
    }
    
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}