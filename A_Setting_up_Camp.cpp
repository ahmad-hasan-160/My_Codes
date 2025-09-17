#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c;
        int temp=0;
        cin>>a>>b>>c;
        int r=b%3;
        if(r==0)
        {
            if(c%3!=0)
                temp=1;

            cout<<a+b/3+c/3+temp<<endl;
        }
        else if(r==1)
        {
            if(c<2)
                cout<<-1<<endl;
            else
            {
                b+=2;
                c-=2;
                if(c%3!=0)
                    temp=1;
            
                cout<<a+b/3+c/3+temp<<endl;
            }
        }
        else if(r==2)
        {
            if(c<1)
                cout<<-1<<endl;
            else
            {
                b+=1;
                c-=1;
                if(c%3!=0)
                    temp=1;
            
                cout<<a+b/3+c/3+temp<<endl;
            }
        }


    }


    return 0;
}