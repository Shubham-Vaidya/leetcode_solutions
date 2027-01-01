class Solution {
public:
    int mySqrt(int x) {
        long long res = 0;
        for(long long i = 0 ; i <= x ; i++){
            long long num = i*i;
            if(num <= x)
                res = i;
            else{
                break;
            }
        }
        return int(res);
    }
};