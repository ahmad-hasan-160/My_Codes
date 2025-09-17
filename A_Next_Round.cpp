#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,k,cnt=0,i,j;
    cin>>n>>k;
    int arr[n+1];
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    k--;
    /*
    The issue you're encountering is related to the fact that
    C++ arrays use 0-based indexing, which means that the valid
    indices for an array of size n are from 0 to n-1. When you input
    5 5 and then provide an array of size 5, the valid indices for this
    array are from 0 to 4, not from 1 to 5 as your input suggests.
    In your code, when you compare elements with arr[k], where k is 5 in
    this case, you're accessing an element that is out of bounds of the array.
    This can lead to undefined behavior and incorrect results.

    To fix the issue, you should subtract 1 from k to adjust it to 0-based indexing
    before comparing.Now, when you input 5 5 and provide an array of size 5,
    the code will correctly access arr[4] as the element at index 4 for the comparison.
    */
    for(i=0;i<n;i++)
    {
        if(arr[i]!=0 && arr[i]>=arr[k])
            cnt++;
    }
    cout<<cnt;


    return 0;
}
