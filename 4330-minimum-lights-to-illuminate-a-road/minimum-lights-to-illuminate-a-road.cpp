class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);
        int count = 0;

        for(int i = 0; i < n; i++){
            if(lights[i] != 0){
                int start = max(0, i - lights[i]);
                int end = min(n-1, i + lights[i]);

                diff[start]++;
                diff[end+1]--;
            }
        }

        int active = 0;
        int gap = 0;

        for(int i = 0; i < n; i++){
            active += diff[i];

            if(active == 0){
                gap++;
            }
            else{
                count += (gap+2)/3;
                gap = 0;
            }
        }

        count += (gap+2)/3;

        return count;
    }
};
