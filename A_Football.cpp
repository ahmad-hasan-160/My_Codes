#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    string t1,t2,goal;
    cin>>goal;
    t1=goal;
    int a=1,b=0;
    bool f=false;
    for(int i=0;i<n-1;i++)
    {
        cin>>goal;
        goal==t1 ? a++ : b++ ;
        if(goal!=t1 && f==false)
        {
            t2=goal;
            f=true;
        }
    }
    a>b ? cout<<t1 : cout<<t2;

    return 0;
}