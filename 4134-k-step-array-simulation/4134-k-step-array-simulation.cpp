class Solution {
public:
    vector<int> simulateArray(vector<int>& temp, int k) {
        int n = temp.size();

        while (k--) {
            vector<int> nums = temp;
            for (int i = 0; i < nums.size(); i++) {
                int add = 0;
                if (i > 0 && temp[i] > temp[i - 1]) {
                    add += 1;
                }
                if (i < n - 1 && temp[i] <= temp[i + 1]) {
                    add -= 1;
                }

                nums[i] += add;
            }

            temp = nums;
        }

        return temp;
    }
};