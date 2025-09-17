#define ll long long
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"
#define yes cout<<"yes\n"
#define no cout<<"no\n"
#define pb push_back
const int N=1e7+7,M=1e9+7;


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
        string s;
        cin>>s;
        set<char> set;
        int pref[n+1]={0};
        int suff[n+1]={0};
        for(int i=0;i<n;i++){
            set.insert(s[i]);
            pref[i+1]=set.size();   
        }
        set.clear();
        for(int i=n-1,j=1;i>=0;i--){
            set.insert(s[i]);
            suff[j++]=set.size();
        }
        int ans=0;
        for(int i=1;i<n;i++){
            if(pref[i]+suff[n-i]>ans)
                ans=pref[i]+suff[n-i];
        }
        cout<<ans<<endl;
        
    }

    return 0;
}