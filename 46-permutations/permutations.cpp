class Solution {
public:

    void kardo(vector<int>& nums, int n, vector<bool> &used, vector<int> &diary, vector<vector<int>> &res )
    {
        // if(res.size() == nPr)

        if(diary.size() == n){
            res.push_back(diary);
            return;
        }

        for(int i = 0 ; i < nums.size() ; i++){
            if(!used[i]){
                diary.push_back(nums[i]);
            used[i] = true;
            kardo(nums,n,used,diary,res);
                diary.pop_back();
                used[i] = false;
            }
            
        }
        return;
    }    

    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<bool> used(n,false);
        vector<int> diary;
        vector<vector<int>> res;
        kardo(nums,n,used,diary,res);
        return res;
    }
};