class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size()- 1, area = 0;
        while(left < right){
            int w = right - left;
            int h = min(height[left],height[right]);
            int calArea = w * h;
            area = max(area,calArea);
            if(height[left] < height[right]){
                left++;
            }else{
                right--;
            }
        }
        return area;
    }
};