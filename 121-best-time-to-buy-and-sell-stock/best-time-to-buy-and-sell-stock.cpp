class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0, miniPrice = prices[0];
        for(int i = 1; i<prices.size(); i++){
            int cost = prices[i] - miniPrice;
            profit = max(profit, cost);
            miniPrice = min(miniPrice, prices[i]);
        }
        if(profit == 0) return 0;
        return profit; 
    }
};