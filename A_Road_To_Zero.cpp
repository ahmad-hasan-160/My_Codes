#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long x,y,a,b,r;
        cin>>x>>y>>a>>b;
        if(b<=2*a)
        {
            int u=max(x,y)-min(x,y);
            int l=min(x,y);
            r=l*b;
            r+=u*a;
            cout<<r<<endl;
        }
        else
        {
            r=x*a + y*a;
            cout<<r<<endl;
        }
    }

    return 0;
}