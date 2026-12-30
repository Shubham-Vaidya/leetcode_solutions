class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = 1;
        while(high < n){
            if(nums[low] == 0 && nums[high] == 0){
                high++;
            }
            else if(nums[low] == 0 && nums[high] != 0){
                int temp = nums[high];
                 nums[high] = nums[low];
                 nums[low] = temp;
                low++;
                high++;
            }
            else if(nums[low] != 0 && nums[high] == 0){
                low++;
                high++;
            }
            else{
                low++;
                high++;
            }
        }
    }
};