#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
const int N=1e7+7,M=1e9+7;


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,k;
        cin>>n>>m>>k;
        int each_player_total_card=n/k;
        if(each_player_total_card>=m)  
            cout<<m<<endl;
        else
        {
            int joker_left=m-each_player_total_card;
            int other_players_maximum_joker_number=ceil(1.0*joker_left/(k-1));
            cout<<each_player_total_card-other_players_maximum_joker_number<<endl;      
        }

    }

    return 0;
}