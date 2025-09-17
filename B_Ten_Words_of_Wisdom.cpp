#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define pb push_back
const int N=1e7+7;
ll hsh[N];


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
        int a,b,mx=0,r;
        for(int i=0;i<n;i++)
        {
            cin>>a>>b;
            if(b>mx && a<11)
            {
                mx=b;
                r=i+1;
            }
        }   
        cout<<r<<endl;
    }

    return 0;
}