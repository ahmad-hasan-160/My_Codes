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
        int a[n],cnt=0,mx=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]==0)
            {
                cnt++;
                if(cnt>mx)
                {
                    mx=cnt;
                }
            }
            else
            {
                cnt=0;
            }   
        }
        cout<<mx<<endl;

    }    

    return 0;
}