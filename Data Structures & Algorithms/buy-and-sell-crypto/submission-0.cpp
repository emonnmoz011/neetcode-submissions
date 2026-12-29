class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int best = 0;
        int lowest = prices[0];
        int profit = 0;

        for(int i=1; i<prices.size(); i++)
        {
            profit = prices[i] - lowest;
            
            if(profit > best) best = profit;

            if(lowest > prices[i]) lowest = prices[i];
        }
        
        return best;
    }
};
