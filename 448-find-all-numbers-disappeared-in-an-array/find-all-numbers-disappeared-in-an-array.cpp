class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n+1,0);
        vector<int> final;
        for(int i = 0 ; i < n ; i++){
            res[nums[i]] = 1;
        }
        for(int i = 1 ; i < res.size() ; i++){
            if(res[i] == 0) final.push_back(i);
        }
        return final;
    }
};