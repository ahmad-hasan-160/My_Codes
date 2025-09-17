#include<bits/stdc++.h>
using namespace std;

int main()
{
    int w,r1,r2,r3,r4;
    cin>>w;
    r1=w%2;
    r2=w/2;
    r3=r2-1;
    r4=r2+1;
    if(w%2!=0)
        cout<<"NO";
    else if((r1==0 && r2%2==0) || (r3>0 && r4>0 && r3%2==0 && r4%2==0))
        cout<<"YES";
    else
        cout<<"NO";

    return 0;
}
