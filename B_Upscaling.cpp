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
        int n;
        cin>>n;
        int cnt=0;
        while(cnt<n)
        {
            for(int i=1;i<=2;i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if(j%2!=0)
                    {
                        cout<<"##";
                    }
                    else
                    {
                        cout<<"..";
                    }
                } 
                cout<<endl;
            }
            cnt++;
            if(cnt>=n)
                break;
            for(int i=1;i<=2;i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if(j%2!=0)
                    {
                        cout<<"..";
                    }
                    else
                    {
                        cout<<"##";
                    }
                } 
                cout<<endl;
            }
            cnt++;
            if(cnt>=n)
                break;
        }
        
        
    }

    return 0;
}