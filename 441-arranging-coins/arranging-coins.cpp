class Solution {
public:
    int arrangeCoins(int n) {
        int low = 1;
        int high = n;
        int res = 0;
        long long mid = 0;
        while(low <= high){
            mid = low + (high - low)/2;
            long long need = (mid*(mid+1))/2;
            if( need <= n){
                // res = mid;
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return low-1;
    }
};