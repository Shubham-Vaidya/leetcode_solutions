class Solution {
public:
    int maxArea(vector<int>& height) {
        int low = 0;
        int high = height.size()-1;
        int area = 0;
        while(low <= high){
            int heights = min(height[low],height[high]);
            int width = abs(low-high);
            area = max(area,width*heights);
            if(height[low] <= height[high]) low++;
            else high--;
        }
        return area;
    }
};