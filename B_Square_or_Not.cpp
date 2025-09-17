#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#define ui unsigned int
#define ull unsigned long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define sortii(x,n) sort(x,x+n)
#define sortid(x,n) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define pb push_back
#define nl "\n"
const int N=1e7+7,M=1e9+7;

#include<bits/stdc++.h>
using namespace std;

int main()
{
    fast_io;
    int t,n,r;
    cin>>t;
    string str;
    while(t--)
    {
        cin>>n;
        cin>>str;
        r=sqrt(n);
        if(r*r!=n)
            No;
        else{
            string s(n,'0');
            for(int i=0;i<r;i++)
            {
                s[i]='1';
                s[i*r]='1';
                s[i*r+(r-1)]='1';
                s[(r-1)*r+i]='1';
            }
            if(str==s)
                Yes;
            else
                No;
        }
    }

    return 0;
}