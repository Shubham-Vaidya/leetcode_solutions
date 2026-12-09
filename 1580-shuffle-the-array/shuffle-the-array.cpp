class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> temp(2*n);
        int i = 0;
        int j = n;
        int k = 0;
        while(i < n && j < 2*n){
            temp[k] = nums[i];
            temp[k+1] = nums[j];
            i++;
            j++;
            k += 2;
        }
        nums = temp;
        return temp;
    }
};