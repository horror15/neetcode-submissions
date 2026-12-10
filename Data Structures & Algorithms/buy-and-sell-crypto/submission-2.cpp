class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = prices[0], max_profit = 0;
        for(int i=1; i<prices.size(); i++){
            if(prices[i]>min_price){
                int profit = prices[i] - min_price;
                max_profit = max(max_profit, profit);
            } else {
                min_price = prices[i];
            }
        }
        return max_profit;

    }
};
