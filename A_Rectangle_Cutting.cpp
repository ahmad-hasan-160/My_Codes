#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b;
        long long x,y;
        cin>>a>>b;
        x=a+b;
        if(a%2!=0 && b%2!=0)
            cout<<"No"<<endl;
        else if(a%2==0 && b%2==0)
        {
            if(a<=b)
            {
                y= a/2 + b*2;
                if(x==y)
                    cout<<"No"<<endl;
                else
                    cout<<"Yes"<<endl;
            }
            else
            {
                y= a*2 + b/2;
                if(x==y)
                    cout<<"No"<<endl;
                else
                    cout<<"Yes"<<endl;
            }
        }
        else
        {
            if(a%2==0)
            {
                y= a/2 + b*2;
                if(x==y)
                    cout<<"No"<<endl;
                else
                    cout<<"Yes"<<endl;
            }
            else
            {
                y= a*2 + b/2;
                if(x==y)
                    cout<<"No"<<endl;
                else
                    cout<<"Yes"<<endl;
            }
        }
    }

    return 0;
}