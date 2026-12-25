class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> sortedVect=nums;
        vector<int> ans;
        sort(sortedVect.begin(),sortedVect.end());
        unordered_map<int,int> mp;
        for(int i=0;i<sortedVect.size();i++){
            if(mp.find(sortedVect[i])!=mp.end()){
                continue;
            }
            mp.insert({sortedVect[i],i});
        }
        for(int x:nums){
            ans.push_back(mp[x]);
        }
        return ans;
    }
};