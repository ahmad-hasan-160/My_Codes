#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,cnt,ans,div,rem;
    cin>>n>>m;
    cnt=n;
    div=n/m;
    rem=n%m;
    ans=div+rem;
    while(div!=0)
    {
        cnt+=div;
        div=ans/m;
        rem=ans%m;
        ans=div+rem;
    }
    cout<<cnt;
    
    return 0;
}