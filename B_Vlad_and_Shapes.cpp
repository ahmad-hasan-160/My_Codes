#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,c=0;
        cin>>n;
        string s;
        for(int i=0;i<n;i++)
        {
            cin>>s;
            for(int j=0;j<n;j++)
            {
                if(s[j]=='1' && s[j-1]=='0' && s[j+1]=='0' && j>0)
                {
                    c=1;
                }
            }
            
        }
        
        if(c==1)
            cout<<"TRIANGLE"<<endl;   
        else
            cout<<"SQUARE"<<endl;
        
    }

    return 0;
}