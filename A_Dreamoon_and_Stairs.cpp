#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;
    int result;
    bool multiple=false;
    for(int i=n/2,j=n%2;i>=0 && j<=n;i--,j+=2)
    {
        if((i+j)%m==0)
        {
            multiple=true;
            result=i+j;
            break;
        }
    }
    if(multiple)
    {
        cout<<result;
    }
    else
        cout<<-1;

    return 0;
}