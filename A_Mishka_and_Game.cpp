#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,cm=0,cc=0;
    cin>>t;
    while(t--)
    {
        int m,c;
        cin>>m>>c;
        if(m>c)
            cm++;
        else if(m<c)
            cc++;
    }
    if(cm>cc)
        cout<<"Mishka";
    else if(cm<cc)
        cout<<"Chris";
    else
        cout<<"Friendship is magic!^^";

    return 0;
}