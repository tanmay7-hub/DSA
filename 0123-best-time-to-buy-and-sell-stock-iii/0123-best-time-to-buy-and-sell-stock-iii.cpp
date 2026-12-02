class Solution {
public:
    int maxProfit(vector<int>& prices) {
        long long buy1 = LLONG_MIN / 2;
        long long sell1 = 0;

        long long buy2 = LLONG_MIN / 2;
        long long sell2 = 0;

        for (int price : prices) {
            buy1 = max(buy1 , -1LL * price);

            sell1 = max(sell1 , price + buy1);

            buy2  = max(buy2  , sell1 - price);

            sell2 = max(sell2 , buy2 + price);
        }

        return sell2;
    }
};