class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;

        }
        for(auto it : mp){
            int first = it.first;
            int second = it.second;
            if(second>1){
                return true;
            }
        }
        return false;
        
    }
};