class Solution {
public:
    int minOperations(vector<string>& logs) {
        int count = 0;

        for(int i = 0; i < logs.size(); i++) {
            string s = logs[i];

            if(s == "../") {
                if(count > 0) count--;
            }
            else if(s == "./") continue;
            else count++;
        }

        return count;
    }
};