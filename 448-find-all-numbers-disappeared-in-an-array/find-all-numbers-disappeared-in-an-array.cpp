class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> final;

        for(int i = 0; i < n; i++) {
            int check = abs(nums[i]);
            nums[check - 1] = -abs(nums[check - 1]);
        }

        for(int i = 0; i < n; i++) {
            if(nums[i] > 0) {
                final.push_back(i + 1);
            }
        }

        return final;
    }
};