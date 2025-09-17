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
    ll n,m;
    cin>>n>>m;
    int cnt=0;
    if(n==m)
        cout<<0;
    else if(m%n!=0)
        cout<<-1;
    else
    {
        int d=m/n;
        while(d%2==0)
        {
            d/=2;
            cnt++;
        }
        while(d%3==0)
        {
            d/=3;
            cnt++;
        }
        if(d==1)
            cout<<cnt<<endl;
        else
            cout<<-1<<endl;
    }   

    return 0;
}