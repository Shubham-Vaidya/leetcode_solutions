class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> temp = nums;

        long long product = 1;
        for(auto num : temp) {
            product *= num;
        }

        if(product == 0) {
            for(int i = 0; i < nums.size(); i++) {
                if(temp[i] != 0) {
                    nums[i] = (product / temp[i]);
                }
                else {
                    long long num = 1;

                    for(int j = 0; j < i; j++) {
                        num *= temp[j];
                    }

                    for(int k = i + 1; k < nums.size(); k++) {
                        num *= temp[k];
                    }

                    nums[i] = num;
                }
            }
        }
        else {
            for(int i = 0; i < nums.size(); i++) {
                nums[i] = (product / temp[i]);
            }
        }

        return nums;
    }
};