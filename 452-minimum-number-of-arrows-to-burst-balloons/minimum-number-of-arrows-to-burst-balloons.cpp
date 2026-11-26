class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end());
        int arrows = 1, e1 = points[0][1];
        for(int i = 1; i<points.size(); i++){
            int s2 = points[i][0], e2 = points[i][1];
            if(s2 <= e1){
                e1 = min(e1,e2);
                continue;
            }else{
                arrows++;
                e1 = e2;
            }
        }
        return arrows;
    }
};