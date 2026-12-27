class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();
        vector<int> leftMax(n);
        vector<int> rightMax(n);

        int water = 0;

        leftMax[0] = height[0];
        int l_max = leftMax[0];

        for(int i=1; i<n; i++)
        {
            
            if(height[i] > l_max) 
            {
                leftMax[i] = height[i];
                l_max = leftMax[i];
            }
            leftMax[i] = l_max;
            
        }

        rightMax[n-1] = height[n-1];
        int r_max = rightMax[n-1];

        for(int i=n-2; i>=0; i--)
        {
            
            if(height[i] > r_max) 
            {
                rightMax[i] = height[i];
                r_max = height[i];
            }
            rightMax[i] = r_max;
        }

        for(int i=0; i<n; i++)
        {
            water = water + (min(leftMax[i], rightMax[i]) - height[i]);
        }

        return water;

        
    }
};
