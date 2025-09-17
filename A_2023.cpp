#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        // 1    7    17    119    289     2023   
        int n,k,x;
        long long r=1;
        cin>>n>>k;
        for(int i=0;i<n;i++)
        {
            cin>>x;
            r*=x;   
        }
        if(r!=1 && r!=7 && r!=17 && r!=119 
            && r!=289 && r!=2023)
            cout<<"NO"<<endl;
        else
        {
            cout<<"YES"<<endl;
            for(int i=2;i<=k;i++)
            {
                cout<<1<<" ";  
            }
            if(r==1)
            {
                cout<<"2023"<<endl;
            }
            else if(r==7)
            {
                cout<<"289"<<endl;
            }
            else if(r==17)
            {
                cout<<"119"<<endl;
            }
            else if(r==119)
            {
                cout<<"17"<<endl;
            }
            else if(r==289)
            {
                cout<<"7"<<endl;
            }
            else
            {
                cout<<"1"<<endl;
            }

        }

    }
    

    return 0;
}