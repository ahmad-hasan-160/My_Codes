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
    int t;
    cin>>t;
    string s;
    while(t--)
    {
        cin>>s;
        int cnt=1,cnt0=0,max1=0,cnt1=0,in1=0;
        for(int i=s.size()-1;i>=0;i--)
        {
            if(s[i]=='0')
                cnt0++;
            else
                break;
        }
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='1')
                cnt1++;
            else
            {
                if(cnt1>max1)
                {
                    max1=cnt1;
                    in1=i-1;
                }

                cnt1=0;
            }
        }
        if(max1<=cnt0 && max1!=0 && cnt0!=0)
        {
            int temp=max1;

            for(int i=s.size()-1;i>=0 && max1>0;i--,max1--)
            {
                s[i]='1';
            }
            for(int i=in1;i>=0 && temp>0;i--,temp--)
            {
                s[i]='0';
            }
        }
        for(int i=0;i<s.size()-1;i++)
        {
            if(s[i]=='1' && s[i+1]=='0')
            {
                cnt++;
                i++;
            }
        }

        cout<<cnt<<nl;
    }

    return 0;
}