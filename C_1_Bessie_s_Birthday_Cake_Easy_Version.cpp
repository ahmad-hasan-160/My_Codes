#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
const int N=1e7+7,M=1e9+7;


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x,y;
        int cnt=2;
        cin>>n>>x>>y;
        int max=n,min=3;
        for(int i=0;i<x-2;i++)
        {
            if(max==min || max-1==min || max==min-1)
                break;
            else if(i%2==0)
            {
                min++;
                cnt++;
            }
            else if(i%2!=0)
            {
                max--;
                cnt++;
            }
        }
        cout<<cnt<<endl;

        
    }

    return 0;
}