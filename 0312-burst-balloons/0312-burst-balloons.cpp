class Solution {
public:
    int dp[301][301];
    int solve(int st , int end  , vector<int>& nums){
        if(st > end ) return 0;
        
        if(dp[st][end] != -1 )return dp[st][end];

        long long ans = INT_MIN;
        for(int i = st ; i <= end ; i++ ){
            long long left  = solve(st , i - 1 , nums);
            long long right = solve(i + 1 , end , nums);
            
            long long curr = (1LL* nums[st - 1] * nums[end + 1] * nums[i]);
            ans = max(ans , left + right + curr);
        }
        return dp[st][end] = ans;
    }
    int maxCoins(vector<int>& nums) {
        memset(dp , -1 , sizeof(dp));
        int n = nums.size();
        nums.insert(nums.begin() , 1);
        nums.push_back(1);
        
        return solve(1 , n  , nums);
    }
};