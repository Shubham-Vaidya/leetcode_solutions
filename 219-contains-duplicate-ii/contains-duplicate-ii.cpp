class Solution {
public:
    bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
        unordered_map<int,vector<int>> mpp;
        for(int i = 0 ; i < nums.size(); i++){
            mpp[nums[i]].push_back(i);
        }

        for(auto it : mpp){
            for(int i = 0 ; i < it.second.size()-1; i++){
                if((it.second[i+1] - it.second[i]) <= k) return true;
            }
        }
        return false;
    }
};