#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_baccow_pos
#define sortii(x) sort(x,x+n)
#define sortid(x) sort(x,x+n,greater<int>())
#define sortvi(x) sort(x.begin(),x.end())
#define sortvd(x) sort(x.rbegin(),x.rend())
#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define nl "\n"
const int N=1e7+7,M=1e9+7;
#include<bits/stdc++.h>
using namespace std;


int main()
{
    fast_io;
    int t;
    cin>>t;
    while(t--)
    {
        int n,cow_pos;
        cin>>n>>cow_pos;
        int a[n+1],high_value=n,cnt,cnt_before_swap=-1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];   
        }

        for(int i=1;i<=n;i++)
        {
            if(a[i]>a[cow_pos])
            {
                high_value=i;
                break;
            }
        }
        for(int i=1;i<=n;i++)
        {
            if(a[i]<=a[cow_pos])
                cnt_before_swap++;
            else
                break;
        }
        if(high_value<cow_pos)
        {
            swap(a[high_value],a[cow_pos]);
            swap(high_value,cow_pos);
        }

        if(cow_pos>1)
            cnt=1;
        else
            cnt=0;
        for(int i=cow_pos+1;i<=n;i++)
        {
            if(a[i]<a[cow_pos])
                cnt++;
            else
                break;
        }
        cout<<max(cnt,cnt_before_swap)<<nl;

    }

    return 0;
}
/*
1
13 5
16 9 43 63 64 40 78 36 97 93 32 31 62
*/