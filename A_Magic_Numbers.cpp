#include<bits/stdc++.h>
using namespace std;

int main()
{
    int cnt=false;
    string s;
    cin>>s;
    for(int i=0;i<s.size();)
    {
        if(s[i]=='1' && s[i+1]=='4' && s[i+2]=='4')
        {
            i+=3;
        }
        else if(s[i]=='1' && s[i+1]=='4')
        {
            i+=2;
        }
        else if(s[i]=='1')
        {
            i+=1;
        }
        else
        {
            cnt=true;
            break;
        }
    }
    if(cnt)
        cout<<"NO";
    else
        cout<<"YES";

    return 0;
}