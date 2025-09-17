#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s[10][10];
        int sum=0;
        for(int i=0;i<10;i++)
        {
            for(int j=0;j<10;j++)
            {
                cin>>s[i][j];
                if(s[i][j]=="X")
                {
                    if((i==0 || i==9) && j>=0)
                }
            }
        }
        cout<<sum<<endl;

    }

    return 0;
}