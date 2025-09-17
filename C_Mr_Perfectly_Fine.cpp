#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define pb push_back
const int N=1e7+7;
ll hsh[N];


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int m,b;
        ll q,r,min=INT_MAX,min1=INT_MAX,min2=INT_MAX;
        for(int i=0;i<n;i++)
        {
            cin>>m>>b;
            q=b/10;
            r=b%10;
            if(q+r==2)
            {
                if(m<=min)
                {
                    min=m;
                }
            }
            else if(q)
            {
                if(m<=min1)
                {
                    min1=m;
                }
            }
            else if(r)
            {
                if(m<=min2)
                {
                    min2=m;
                }
            }
        } 
        if(min==INT_MAX && (min1==INT_MAX || min2==INT_MAX))
            cout<<-1<<endl;
        else if(min<min1+min2)
            cout<<min<<endl;
        else
            cout<<min1+min2<<endl;
    }    

    return 0;
}