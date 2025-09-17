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
       string s,r;
       cin>>s;
       r=s;
       reverse(r.begin(),r.end());
       if(r==s)
           cout<<s<<endl;
        else if(s<r)
        {
            if(n%2==0)
            {
                cout<<s<<endl;
            }
            else
                cout<<s+r<<endl;
        }
        else
        {
            if(n%2!=0)
            {
                cout<<s<<endl;
            }
            else
                cout<<r+s<<endl;
        }

    }

    return 0;
}