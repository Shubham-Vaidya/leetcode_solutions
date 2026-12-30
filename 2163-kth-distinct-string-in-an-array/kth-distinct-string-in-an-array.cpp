// class Solution {
// public:
//     string kthDistinct(vector<string>& arr, int k) {
//         if(k > arr.size()) return "";
//         int n = arr.size();
//         unordered_map<string,int> mpp;
//         for(int i = 0 ; i < n ; i++){
//             string c = arr[i];
//             mpp[c]++;
//         }
//         int count = 0;
//         for(auto it : mpp){
//             if(it.second == 1){
//                 count++;
//             }
//         }
//         if(k > count) return "";
//         count = 0;
//         for(int i = 0 ; i < n ; i++){
//             string c = arr[i];
//            if(mpp[c] == 1 && count == k-1){
//                 return c;
//             }
//             else if(mpp[c] == 1 && count<k){
//                 count++;
//             }
//             else if(mpp[c] > 1) continue;
            
//         }
//         return "";
//     }
// };

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;

        for(auto &s : arr) {
            mpp[s]++;
        }

        for(auto &s : arr) {
            if(mpp[s] == 1) {
                k--;

                if(k == 0) return s;
            }
        }

        return "";
    }
};