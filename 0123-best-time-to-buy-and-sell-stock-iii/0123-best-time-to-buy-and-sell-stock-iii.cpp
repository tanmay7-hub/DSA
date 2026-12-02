class Solution {
public:
    long long dp[100001][3][2];
    long long solve(int idx , int left_transaction , bool buy , vector<int>& prices){
        if(left_transaction == 0) return 0;
        if(idx == prices.size()){
             return buy ? 0 : INT_MIN;
        }

        if(dp[idx][left_transaction][buy] != -1)return dp[idx][left_transaction][buy];

        long long not_take = solve(idx + 1 , left_transaction , buy , prices);
        long long take = 0;

        if(buy == 1){
           take = -prices[idx] + solve(idx + 1 , left_transaction , 0 , prices);
        }else{
           take = +prices[idx] + solve(idx + 1 , left_transaction - 1 , 1 , prices);
        }
        
        return dp[idx][left_transaction][buy] = max(take , not_take);
    }
    int maxProfit(vector<int>& prices) {
        memset(dp , -1 , sizeof(dp));
        return solve(0 , 2 , 1 , prices); 
    }
};