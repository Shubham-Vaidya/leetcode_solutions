class Solution {
public:

    void karo(vector<int>& candidates, int n, int index, vector<int> &diary, vector<vector<int>> &res, int sum,int target){
        if(index == n){
            if(sum == target)
            res.push_back(diary);
            return;
        }

        karo(candidates,n,index+1,diary,res,sum,target);
        if(candidates[index] + sum <= target){
            diary.push_back(candidates[index]);
            sum += candidates[index];
            karo(candidates,n,index,diary,res,sum,target);
            diary.pop_back();
            sum -= candidates[index];
        }
        return;
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        int index = 0;
        vector<int> diary;
        vector<vector<int>> res;
        int sum = 0;
        karo(candidates,n,index,diary,res,sum,target);
        return res;
    }
};