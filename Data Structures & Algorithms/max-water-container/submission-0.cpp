class Solution {
public:
    int maxArea(vector<int>& heights) {

        int area = 1;
        
        int left = 0;
        int right = heights.size() - 1;

        int w, h;
        int max_area = 0;
        int curr_area;

        while (right > left)
        {
            w = right - left;
            h = min(heights[left], heights[right]);
            curr_area = h * w;

            if(curr_area > max_area) max_area = curr_area;

            if(heights[left] < heights[right]) left++;
            else right--;
        }

        return max_area;
        
    }
};
