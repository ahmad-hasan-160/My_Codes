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
        string a,b;
        int i;
        bool r1=true,r2=false;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(i=1;i<=n;i++)
        {
            cin>>b[i];
        }

        for(int i=1,j=0;i<=n;i++)
        {
            if(r1)
            {
                if(a[i+1]=='<' && b[j+1]=='<')
                    break;
                else if(a[i+1]=='>' && b[j+1]=='<')
                    i+=2;
                else if(a[i+1]=='<' && b[j+1]=='>')
                    j++;
                else if(a[i+1]=='>' && b[j+1]=='>')
                {
                    if()
                }
            }
        }

        if()
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;

    }

    return 0;
}