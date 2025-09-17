#define fast_io ios::sync_with_stdio(0); cin.tie(0)
#define ll long long
#include<bits/stdc++.h>
using namespace std;
/*
A subarray is a continuous part of array.

Yarik recently found an array a of n elements and became 
very interested in finding the maximum sum of a non empty subarray. 
However, Yarik doesn't like consecutive integers with the same parity,
so the subarray he chooses must have alternating parities for adjacent elements.

For example, [1,2,3] is acceptable,
but [1,2,4] is not, as 2 and 4 are both even and adjacent.

You need to help Yarik by finding the maximum sum of such a subarray.

Input
The first line contains an integer t, number of test cases.
The first line of each test case contains an integer n (1≤n≤2⋅10^5), 
length of the array.

The second line of each test case contains n integers a1,a2,…,an (−10^3≤ai≤10^3), 
elements of the array.

Output
For each test case, output a single integer, the answer to the problem.
*/

void solve(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int sum=a[0],ans=a[0];
    for(int i=1;i<n;i++){
        if((a[i]&1)==(a[i-1]&1)){
            sum=0;
        }
        sum+=a[i];
        if(a[i]>sum)
            sum=a[i];
        ans=max(sum,ans);   
    }
    cout<<ans<<endl;
}

int main(){
    fast_io;
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}