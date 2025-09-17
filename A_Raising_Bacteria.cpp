#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x,cnt=0;
    cin>>x;
    while(x>0)
    {
        if(x%2!=0)
        {
            x=(x-1)/2;
            cnt++;
        }
        else
            x/=2;
    }
    cout<<cnt;

    return 0;
}