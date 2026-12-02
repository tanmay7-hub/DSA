class Solution {
public:
    bool check(int st, int end, string& s)  {
        if(st > s.size() || end > s.size()) return false;
        while(st <= end){

            if(s[st] != s[end]){
                return false;
            }
            st++ ; end--;
        }

        return true;
    }
    int dp[2001][2001];
    int solve(int prev, int idx, string& s) {
        if(idx == s.size()){
            if(prev == s.size()) return 0;
            return check(prev , idx - 1 , s) ? 1 : INT_MAX;
        }

        if(dp[prev][idx] != -1)return dp[prev][idx];
        int not_take = solve(prev, idx + 1, s);
        int take = INT_MAX;

        if (check(prev, idx, s)) {
            take = 1 + solve(idx + 1 , idx + 1, s);
        }

        return dp[prev][idx] = min(take, not_take);
    }
    int minCut(string s) {
         memset(dp , -1 , sizeof(dp));
         return solve(0, 0, s) - 1; }
};