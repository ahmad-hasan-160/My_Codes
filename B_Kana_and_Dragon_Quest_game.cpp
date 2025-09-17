#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,n,m;
        cin>>x>>n>>m;
        while(x>0 && (n>0 || m>0))
        {
            int t1,t2;

            t1=(x/2)+10;
            t1=t1-10;

            t2=x-10;
            if(t2>0) 
                t2=(t2/2)+10;

            if(t1<t2)
            {
                if(n!=0)
                {
                    x=(x/2)+10;
                    n--;
                }
                else if(m!=0)
                {
                    x=x-10;
                    m--;
                }
            }
            else if(t1>t2)
            {
                if(m!=0)
                {
                    x=x-10;
                    m--;
                }
                else if(n!=0)
                {
                    x=(x/2)+10;
                    n--;
                }
            }

        }
        if(x<=0)
        {
            cout<<"YES"<<endl;
        }
        else
            cout<<"NO"<<endl;
    }

    return 0;
}