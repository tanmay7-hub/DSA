class Solution {
public:
    int countValidStrings(int n, int k) {
        int ans  = 1;
        for(int i = 1 ; i <= k ; i++ ){
            ans *= 26;
        }
        for(int i = 1 ; i <= n - k ; i++ ){
            ans *= 25;
        }

        return ans;
    }
};