#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
const int N=1e7+7,M=1e9+7;
ll pf[N];


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int x=0,y=0;
        bool p=false;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='U')
                y++;
            else if(s[i]=='D')
                y--;
            else if(s[i]=='R')
                x++;
            else
                x--;

            if(x==1 && y==1)
            {
                p=true;
                break;
            }
        }
        p?yes:no;
        
    }    

    return 0;
}