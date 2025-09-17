#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,x;
        cin>>n>>m>>x;
        int a,t1=0,t2=0;
        string s;
        set<int>r;
        for(int i=0;i<m;i++)
        {
            cin>>a>>s;

            if(s=="0")
            {
                x+=a;
                if(x>n)
                    x%=n;
                r.insert(x);
                if(t1!=0)
                {
                    t1+=a;
                    if(t1>n)
                        t1%=n;
                    r.insert(t1);
                }
                if(t2!=0)
                {
                    t2+=a;
                    if(t2>n)
                        t2%=n;
                    r.insert(t2);
                }
            }
            else if(s=="1")
            {
                x+=n-a;
                if(x>n)
                {
                    x%=n;
                }
                r.insert(x); 

                if(t1!=0)
                {
                    t1+=n-a;
                    if(t1>n)
                    {
                        t1%=n;
                    }
                    r.insert(t1);
                }
                if(t2!=0)
                {
                    t2+=n-a;
                    if(t2>n)
                    {
                        t2%=n;
                    }
                    r.insert(t2);
                }
            }
            else if(s=="?")
            {
                t1=x+a;
                if(t1>n)
                    t1%=n;
                r.insert(t1);

                t2=n-a+x;
                if(t2>n)
                    t2%=n;

                r.insert(t2);
            }
        }
        cout<<r.size()<<endl;
        for(auto x: r)
        {
            cout<<x<<" ";
        }
        cout<<endl;

    }

    return 0;
}