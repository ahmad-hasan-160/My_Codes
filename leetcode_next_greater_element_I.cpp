class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    int hsh[10000]={0};
    vector<int> nge(nums2.size());
    stack<int> st;
    for(int i=0;i<nums2.size();i++){
        while(!st.empty()&&nums2[i]>nums2[st.top()]){
            nge[st.top()]=i;
            hsh[nums2[st.top()]]=nums2[i];
            st.pop();
        }
        st.push(i);
    }
    for(int i=0;i<nums1.size();i++){
        nums1[i]=(hsh[nums1[i]]==0?-1:hsh[nums1[i]]);
    }
    return nums1;
    }
};