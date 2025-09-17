#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int sumf=0,suml=0;
        for(int i=0;i<s.size();i++)
        {
            if(i<=2)
               sumf+=s[i];
            else
                suml+=s[i];
        }
        if(sumf==suml)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }

    return 0;
}