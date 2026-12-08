/*class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.empty()) return 0;

        sort(nums.begin(), nums.end());

        int current =1;
        int best = 1;

        for(int i=1; i<nums.size(); i++)
        {
            if (nums[i] == nums[i-1]) continue;

            else if (nums[i] == nums[i-1] + 1) current++;

            else current = 1;
            
            if(current > best) best = current;   
        }

        return best;
        
    }
};
*/

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set <int> container;

        int best=0;

        for(int i=0; i<nums.size(); i++)
        {
            container.insert(nums[i]);
        }

        for(int val:container)
        {
            if (container.count(val - 1)) continue;   // not a start, skip

            int length = 1;
            int next = val + 1;

            while (container.count(next)) 
            {
                length++;
                next++;
            }
            if (length > best) best = length;
        }

        return best;
        
    }
};
