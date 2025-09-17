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
    int n,m,x,mx=0,index=0;
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>x;
        temp= x/m;
        if(x%m!=0)
            temp++;
        if(temp>=mx)
        {
            index=i+1;
            mx=temp;
        }
    }
    cout<<index;

    return 0;
}