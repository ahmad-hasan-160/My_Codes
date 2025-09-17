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
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define nl "\n"
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;


int main()
{
    fast_io;
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int cnt1=0,index=0;
        bool flag=true;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            {
                cnt1++;
                if(flag)
                {
                    flag=false;
                    index=i;
                }
            }    
        }
        if(cnt1%2)
            NO;
        else if(cnt1==2 && s[index]=='1' && s[index+1]=='1')
            NO;
        else
            YES;
    }

    return 0;
}
