class Solution {
public:
    int bulbSwitch(int n) {
       int ans = (floor(sqrt(n)) - ceil(sqrt(1))  + 1);

        return ans;
    }
};