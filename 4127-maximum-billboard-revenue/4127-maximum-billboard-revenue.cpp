static array<long long, 3> dp[100'001];
class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        array<long long, 3> curr{};
        int n = positions.size(), near = 0, far = 0;
        for (int i = 0; i < n; i++) {
            int p = positions[i];
            while (p - positions[near] >= gap)
                near++;
            while (p - positions[far] >= 2LL * gap)
                far++;
            long long r = revenue[i];
            curr[0] = max(curr[0], dp[near][0] + r);
            curr[1] = max(curr[1], dp[far][0] + boost * r);
            curr[2] = max(curr[2], max(dp[near][2], dp[far][1]) + r);
            dp[i + 1] = curr;
        }
        return max({curr[0], curr[1], curr[2]});
    }
};