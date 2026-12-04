class Solution {
public:

    bool issame(string &s, int low, int high) {
        if (low >= high) return true;

        if (s[low] == s[high]) {
            return issame(s, low + 1, high - 1);
        }

        return false;
    }

    bool checkpalindrome(string p) {
        int low = 0;
        int high = p.size() - 1;
        return issame(p, low, high);
    }

    void partition_karo(
        string &s,
        int n,
        int index,
        vector<string> &diary,
        vector<vector<string>> &res
    ) {

        // Base case
        if (index == n) {
            res.push_back(diary);
            return;
        }

        // Explore all possible ending positions
        for (int i = index; i < n; i++) {

            string temp = s.substr(index, i - index + 1);

            if (checkpalindrome(temp)) {

                // Pick
                diary.push_back(temp);

                // Recursive call
                partition_karo(s, n, i + 1, diary, res);

                // Backtrack
                diary.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        vector<vector<string>> res;
        vector<string> diary;

        int n = s.size();

        partition_karo(s, n, 0, diary, res);

        return res;
    }
};