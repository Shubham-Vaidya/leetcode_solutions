class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        string res;
        while(res.length() <= s.length() && i < words.size()){
            res += words[i];
            i++;
            if(res == s) return true;
        }
        return false;
    }
};