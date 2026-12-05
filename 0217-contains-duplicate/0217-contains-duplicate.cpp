class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,bool> mp;
        for(int i=0;i<nums.size();i++){
            unordered_map<int,bool>:: iterator it=mp.find(nums[i]);
            if(it!=mp.end()){
                return true;
            }
            mp[nums[i]]=true;
        }
        return false;
    }
};