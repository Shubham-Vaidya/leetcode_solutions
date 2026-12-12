class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mpp;

        // Store number -> index
        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        // Process operations sequentially
        for(int i = 0; i < operations.size(); i++) {

            int match = operations[i][0];
            int change = operations[i][1];

            int idx = mpp[match];

            nums[idx] = change;

            mpp.erase(match);
            mpp[change] = idx;
        }

        return nums;
    }
};