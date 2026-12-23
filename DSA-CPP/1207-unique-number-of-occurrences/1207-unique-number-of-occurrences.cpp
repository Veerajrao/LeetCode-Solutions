class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map <int,int> mp;
        for(int num: arr){
            mp[num]++;
        }
        unordered_set<int> seen;
        for(const auto& [num,count]: mp){
            if(!seen.insert(count).second){
                return false;
            }
        }
        return true;
    }
};