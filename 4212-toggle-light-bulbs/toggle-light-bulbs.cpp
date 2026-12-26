// class Solution {
// public:
//     vector<int> toggleLightBulbs(vector<int>& bulbs) {
//         // unordered_map<int,int> mpp;
//         // vector<int> res;
//         // for(int i = 0; i < bulbs.size(); i++){
//         //     int num = bulbs[i];
//         //     mpp[num] ^= 1;
//         // }

//         // for(auto it : mpp){
//         //     if(it.second == 1){
//         //         res.push_back(it.first);
//         //     }
//         // }

//         // sort(res.begin(), res.end());

//         // return res;

        
//     }
// };

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool on[101] = {};

        for (int b : bulbs) {
            on[b] = !on[b];
        }

        vector<int> res;
        for (int i = 1; i <= 100; i++) {
            if (on[i]) res.push_back(i);
        }

        return res;
    }
};