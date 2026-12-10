class Solution {
public:
    bool check(int i, string& s, unordered_set<string>& mp, vector<int>& dp) {

        if (i == s.size())
            return true;

        if (dp[i] != -1)
            return dp[i];

        for (int j = i; j < s.size(); j++) {
            string curr = s.substr(i, j - i + 1);

            if (mp.count(curr) && check(j + 1, s, mp, dp)) {
                return dp[i] = true;
            }
        }

        return dp[i] = false;
    }
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        vector<string> ans;
        unordered_set<string> mp;

        sort(words.begin(), words.end(), [](const string& a, const string& b) {
            return a.size() < b.size();
        });
        for (auto str : words) {
            vector<int> dp(str.size() + 1 , -1);
            if (check(0 , str, mp , dp)) {
                ans.push_back(str);
            }
            mp.insert(str);
        }

        return ans;
    }
};