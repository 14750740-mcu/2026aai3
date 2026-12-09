//week14-4.cpp 1232. Check If It Is a Straight Line
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int x0 = coordinates[0][0], y0 = coordinates[0][1];
        int x1 = coordinates[1][0], y1 = coordinates[1][1];
        int dx =x1-x0, dy=y1-y0;
        for(vector<int> p : coordinates) {//達階 for 迴圈,取出 中資料結構
            int x=p[0],y=p[1];//取出小資料結構 int x跟y
            if (dy * (x-x0) != dx * (y-y0)) return false;
        }
        return true;
    }
};
