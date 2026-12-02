class Solution {
public:

    void combine(string &s, int n, int index, string &diary, vector<string> &res){

        unordered_map<char, string> mpp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        if(index == n){
            res.push_back(diary);
            return;
        }
        string choice = mpp[s[index]];
        for(int j = 0 ; j < choice.size(); j++){
            diary.push_back(choice[j]);
            combine(s,n,index+1,diary,res);
            diary.pop_back();
        }
        return;
    }

    vector<string> letterCombinations(string digits) {
        int n = digits.size();
        int index = 0;
        string diary = "";
        vector<string> res;

        combine(digits,n,index,diary,res);
        return res;
    }
};