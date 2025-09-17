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

/*
L.Lazyland
The kingdom of Lazyland is the home to n idlers. These idlers are incredibly lazy and create many problems to their ruler, the mighty King of Lazyland.
Today k important jobs for the kingdom (k≤n) should be performed. Every job should be done by one person and every person can do at most one job. 
The King allowed every idler to choose one job they wanted to do and the i-th idler has chosen the job ai.
Unfortunately, some jobs may not be chosen by anyone, so the King has to persuade some idlers to choose another job.
The King knows that it takes bi minutes to persuade the i-th idler. He asked his minister of labour to calculate 
the minimum total time he needs to spend persuading the idlers to get all the jobs done. Can you help him?

Input
The first line of the input contains two integers n and k (1≤k≤n≤10^5) — the number of idlers and the number of jobs.
The second line of the input contains n integers a1,a2,…,an (1≤ai≤k) — the jobs chosen by each idler.
The third line of the input contains n integers b1,b2,…,bn (1≤bi≤10^9) — the time the King needs to spend to persuade the i-th idler.

Output
The only line of the output should contain one number — the minimum total time 
the King needs to spend persuading the idlers to get all the jobs done.

Examples

input
8 7
1 1 3 1 5 3 7 1
5 7 4 8 1 3 5 2
output
10

input
3 3
3 1 2
5 3 4
output
0

Note
In the first example the optimal plan is to persuade idlers 1, 6, and 8 to do jobs 2, 4, and 6.
In the second example each job was chosen by some idler, so there is no need to persuade anyone.
*/

#include<bits/stdc++.h>
using namespace std;
int main()
{
    ll n,k,cnt=0,due=0,time=0;
    cin>>n>>k;
    vector<pair<int,int>> p;
    int hsh[k+1]={0};
    int a[n],b[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        hsh[a[i]]++;   
    }
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
    }
    for(int i=1;i<=k;i++)
    {
        if(hsh[i]==0)
            due++;
    }
    for(int i=0;i<n;i++)
    {
        p.pb(make_pair(a[i],b[i]));
    }
    sort(p.begin(),p.end(), [](pair<int, int> &a, pair<int, int> &b) 
    {
        return a.second<b.second;
    });
    
    for(int i=0;i<n;i++)
    {
        if(hsh[p[i].first]>1 && cnt<due)
        {
            time+=p[i].second;
            hsh[p[i].first]--;
            cnt++;
        }
        if(cnt==due)
            break;

    }
    cout<<time<<endl;

    return 0;
}
