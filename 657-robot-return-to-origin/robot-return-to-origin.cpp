class Solution {
public:
    bool judgeCircle(string moves) {
        int x = 0;
        int y = 0;
        for(int i = 0 ; i < moves.size() ; i++){
                char c = moves[i];
            if(c == 'U') y++;
            else if(c == 'D') y--;
            else if(c == 'R') x++;
            else x--;
        }
        if(x == 0 && y== 0) return true;
        return false;
    }
};