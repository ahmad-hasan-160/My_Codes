/*In the name of Allah, the most gracious and the most merciful.*/
#include<bits/stdc++.h>
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define Bob cout<<"Bob\n"
#define Alice cout<<"Alice\n"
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
int N=1;
char a[4][4];

int rd(){
    int cnt=0;
    if(a[1][1]=='X')
        cnt++;
    if(a[2][2]=='X')
        cnt++;
    if(a[3][3]=='X')
        cnt++;
    return cnt;
}
int ld(){
    int cnt=0;
    if(a[1][3]=='X')
        cnt++;
    if(a[2][2]=='X')
        cnt++;
    if(a[3][1]=='X')
        cnt++;
    return cnt;
}
int row(int r){
    int cnt=0;
    if(a[r][1]=='X')
        cnt++;
    if(a[r][2]=='X')
        cnt++;
    if(a[r][3]=='X')
        cnt++;
    return cnt;
}
int col(int c){
    int cnt=0;
    if(a[1][c]=='X')
        cnt++;
    if(a[2][c]=='X')
        cnt++;
    if(a[3][c]=='X')
        cnt++;
    return cnt;
}

void solve(){
    
    bool alice=1;
    int cnt=0;
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){
            cin>>a[i][j];
            cnt+=(a[i][j]=='X')?1:0;
        }
    }
    alice=(cnt&1)?0:1;
    if(row(1)==3||row(2)==3||row(3)==3||col(1)==3||col(2)==3||col(3)==3||ld()==3||rd()==3){
        cout<<"Game #"<<N++<<": Bob";
        return;
    }
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){
            if(row(i)<2 && col(j)<2 && a[i][j]=='.'){
                if(i==1){
                    if(j==1 && rd()>1)
                        continue;
                    if(j==3 && ld()>1)
                        continue;
                    a[i][j]='X';
                    alice=!alice;
                }
                if(i==2){
                    if(j==2 && (rd()>1||ld()>1))
                        continue;
                    a[i][j]='X';
                    alice=!alice;
                }
                if(i==3){
                    if(j==1 && ld()>1)
                        continue;
                    if(j==3 && rd()>1)
                        continue;
                    a[i][j]='X';
                    alice=!alice;
                }
            }
            
        }
    }
    cout<<"Game #"<<N++<<": ";
    (alice)?Bob:Alice;
}

signed main(){
    fast_io;
    int T;cin>>T;
    while(T--)
       solve();
}