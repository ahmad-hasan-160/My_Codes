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
        int m,k,r,cnt=-1;
        cin>>m>>k;
        int a[m+1];
        bool found=false;
        for(int i=0;i<m+1;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<m+1;i++)
        {
            if(a[i]<=k)
            {
                cnt++;
                if(cnt)
                {
                    r=i;
                    found=true;
                    break;
                }
            }
        }
        if(found)
            cout<<r<<endl;
        else
            cout<<m+1<<endl;

        
    }    

    return 0;
}