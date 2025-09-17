#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,k,x,c1=0,c2=0;
        cin>>n>>m>>k;
        set<int>A,B;
        for(int i=0;i<n;i++)
        {
            cin>>x;
            if(x<=k)
            {
                A.insert(x);
                R.insert(x);
            }
        }
        for(int i=0;i<m;i++)
        {
            cin>>x;
            if(x<=k)
            {
                B.insert(x);
                R.insert(x);
            }
        }
        set<int>a,b,R;
        for(int i=1;i<=k;i++)
        {
            if(A.find(i)!=A.end() && B.find(i)==B.end())
            {
                c1++;
            }
            else if(A.find(i)==A.end() && B.find(i)!=B.end())
            {
                c2++;
            }
            else if(A.find(i)!=A.end() && B.find(i)!=B.end())
            {
                c1++;
                c2++;
            }
        }
        
        
        if(c1>=k/2 && c2>=k/2 && )
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
            
    }

    return 0;
}