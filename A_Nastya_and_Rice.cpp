#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,a,b,c,d;
        cin>>n>>a>>b>>c>>d;
        bool cnt=false;
        for(int i=c-d;i<=c+d;i++)
        {
            if((float)i/n>=a-b && (float)i/n<=a+b)
            {
                cnt=true;
                break;
            }
        }
        if(cnt)
            cout<<"Yes"<<endl;
        else
            cout<<"No"<<endl;
    }

    return 0;
}