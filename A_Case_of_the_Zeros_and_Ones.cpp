#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,cnt1=0,cnt2=0;
    cin>>n;
    string s;
    cin>>s;
    for(int i=0;i<s.size();i++)
    {
        cin>>s[i];
        if(s[i]=='1')
            cnt1++;
        else
            cnt2++;
    }
    if(cnt1>=cnt2)
        cout<<cnt1-cnt2;
    else
        cout<<cnt2-cnt1;

    return 0;
}