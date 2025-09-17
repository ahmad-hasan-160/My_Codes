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
        int a[n][n];
        int even=1,odd;
        if(n==1)
        {
            cout<<1<<endl;
            continue;
        }
        if(n==2)
        {
            cout<<-1<<endl;
            continue;
        }
        if(n%2!=0)
        {
            odd=(n*n+1)/2 + 1;
        }
        else
            odd=(n*n)/2 + 1;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if((i+j)%2==0)
                {
                    a[i][j]=even;
                    even++;
                }
                else
                {
                    a[i][j]=odd;
                    odd++;
                }
                cout<<a[i][j]<<" ";

            }
            cout<<endl;

        }
        
    }

    return 0;
}