class Solution {
public:
    int maxArea(vector<int>& height) {
        if (height.size() < 2 || height.size() > 1000000) {
            std::cout<<"Array size must be more than 2 and less than 10,00,000";
            return -1;
        }
        int l = 0;
        int r = height.size() - 1;
        int maxArea = 0;
        while(l < r){
            if(height[l]<0 || height[l]>100000) return -1;
            if(height[r]<0 || height[r]>100000) return -1;
            int h = min(height[l], height[r]);
            int w = r - l;
            int area = h*w;
            maxArea = max(maxArea, area);
            if(height[l]<height[r]){
                l++;
            } else {
                r--;
            }
        }
        return maxArea;
    }
};
