class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = prices[0];
        int max_profit = 0;
        int n = prices.size();

        for (int i = 0; i < n; i++) {
            if (prices[i] < min_price) {
                min_price = prices[i];
            }
            int profit = prices[i] - min_price;
            if (profit > max_profit) {
                max_profit = profit;
            }
        }
        return max_profit;
    }
};