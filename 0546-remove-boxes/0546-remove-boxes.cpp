class Solution {
public:
    int dp[101][101][101];
    int solve(int i , int j , int k , vector<int> & boxes){
        if(i > j ) return 0;

        
        if(dp[i][j][k] != -1) return dp[i][j][k];
        int cnt = 0 ;
        while(i + cnt <= j && boxes[i + cnt] == boxes[i] ){
            cnt++;
        }

        long long ans = (k + cnt) * (k + cnt)  + solve(i + cnt , j , 0 , boxes );

        for(int m = i + 1 ; m <= j ; m++ ){

            if(boxes[m] == boxes[i]){
                long long curr = solve(i + 1 , m - 1 , 0 , boxes) + solve(m  , j , k + 1 , boxes);
                ans = max(ans , curr);
            }
        }

        return dp[i][j][k] = ans;
    }
    int removeBoxes(vector<int>& boxes) {
        int n = boxes.size();
        memset(dp , -1 , sizeof(dp));
        return solve(0 , n - 1 , 0 , boxes );
    }
};