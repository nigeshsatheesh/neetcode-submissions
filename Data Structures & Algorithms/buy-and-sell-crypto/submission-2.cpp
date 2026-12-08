class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0;
        int sell = 1;
        int profit = 0;
        while(sell < prices.size()){
            if(prices[buy] <= prices[sell]){
                profit = max(prices[sell] - prices[buy], profit);
            }
            else{
                buy = sell;
            }
            sell++;
        }
        return profit;
    }
};
