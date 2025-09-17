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
        int cnt=n;
        string s;
        cin>>s;
        for(int i=0,j=n-1;i<n && j>=0;i++,j--)
        {
            if(s[i]!=s[j])
                cnt-=2;
            else
                break;
        }
        if(cnt<0)
            cout<<0<<endl;
        else
            cout<<cnt<<endl;
        
    }

    return 0;
}