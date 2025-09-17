#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define Yes cout<<"Yes\n"
#define No cout<<"No\n"
#define pb push_back
const int N=1e9+7;


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        ll a[n],sum=0,meh=0,msf=-1e9;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];

            sum=(sum+a[i])%N;
            sum=(sum+N)%N;
            
            meh=meh+a[i];

            if(meh<a[i])
                meh=a[i];
            if(msf<meh)
                msf=meh;

        }
        if(msf<=0)
        {
            cout<<(sum+N)%N<<endl;
        }
        else
        {
            for(int i=0;i<k;i++)
            {
                sum=(sum+msf)%N;
                msf=(msf+msf)%N;
            }
            cout<<sum<<endl;
        }


    }

    return 0;
}