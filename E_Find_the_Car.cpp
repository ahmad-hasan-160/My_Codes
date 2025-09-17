#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k,q;
        cin>>n>>k>>q;
        int a[k+1],b[k+1];
        a[0]=0;
        b[0]=0;
        for(int i=1;i<=k;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=k;i++)
        {
            cin>>b[i];
        }
        while(q--)
        {
            int qu,mn;
            cin>>qu;
            auto low=lower_bound(a,a+k,qu);
            mn=low-a;
            if(a[mn]==qu)
            cout<<b[mn]<<" ";
            else
            {
                mn--;
                int ans;
                ans=(float)b[mn]+(((float)(b[mn+1]-(float)b[mn])/(float)(a[mn+1]-a[mn]))*(float)(qu-a[mn]));
                cout<<ans<<" ";
            }
        }
        cout<<endl;
    }

    return 0;
}