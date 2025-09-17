class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
    vector<int> v=nums,nge(nums.size());
    stack<int> st;
    bool f;
    for(int i=0;i<nums.size();i++){
        f=false;
        while(!st.empty() && v[i]>v[st.top()]){
            nge[st.top()]=i;
            st.pop();
        }   
        st.push(i);
        for(int j=i;j<nums.size();j++){
            if(v[j]>v[i]){
                f=true;
                break;
            }
        }
        if(!f){
            for(int j=0;j<i && !f;j++){
                if(v[j]>v[i]){
                    f=true;
                    nge[st.top()]=j;
                    st.pop();
                    break;
                }
            }
        }
    }
    while(!st.empty()){
        nge[st.top()]=-1;
        st.pop();
    }
    vector<int> ans(nums.size());
    for(int i=0;i<nums.size();i++){
        ans[i]=(nge[i]==-1?-1:v[nge[i]]);
    }
    return ans;
    }
};