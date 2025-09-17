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
        // mtpd= maximum ticket per day
        // te = total employee
        ll day,mtpd,te,x,sum=0;
        cin>>day>>mtpd>>te;

        int cnt=ceil(1.0*te/mtpd);

        vector<pair<ll,ll>> p;

        for(int i=0;i<day;i++)
        {
            cin>>x;
            p.pb(make_pair(i,x));
        }

        sort(p.begin(), p.end(), [](const pair<ll, ll>& a, const pair<ll, ll>& b) {
            return a.second < b.second;
        });
        sort(p.begin(), p.begin() + cnt, [](const pair<ll, ll>& a, const pair<ll, ll>& b) {
            return a.first < b.first;
        });
        if(te%mtpd && p.size()>=2 && (p[1].second+(te%mtpd))<p[0].second)
        {
            sum+=p[0].second*(te%mtpd);
            p[1].second+=te%mtpd;
            te-=te%mtpd;
            for(int i=1;i<cnt;i++)
            {
                sum+=p[i].second*min(mtpd,te);

                if(i+1<p.size())
                    p[i+1].second+=mtpd*(i+1);
                
                te-=mtpd;
            }
        }
        else
        {
            for(int i=0;i<cnt;i++)
            {
                sum+=p[i].second*min(mtpd,te);

                if(i+1<p.size())
                    p[i+1].second+=mtpd*(i+1);

                te-=mtpd;
            }
        }
        cout<<sum<<nl;

    }

    return 0;
}