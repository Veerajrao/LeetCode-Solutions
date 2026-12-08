class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        bool seen[1001]={false};
        vector<int> ans;
        for(int n:nums1){
            seen[n]=true;
        }
        for(int num:nums2){
            if(seen[num]){
                ans.push_back(num);
                seen[num]=false;
            }
        }
        return ans;
    }
};