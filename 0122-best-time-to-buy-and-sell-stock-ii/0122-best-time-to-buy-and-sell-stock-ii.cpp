class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        if(prices.empty())
        {
            return 0;
        }

        int max_profit = 0;

        int min_profit = prices[0];

        int total = 0;

        for(int i = 1;i < prices.size();i++)
        {
            if(prices[i] < prices[i - 1])
            {
                total += max_profit;
                min_profit = prices[i];
                max_profit = 0;
            }

            max_profit = max(max_profit, prices[i] - min_profit);
        }

        total += max_profit;

        return total;
    }
};