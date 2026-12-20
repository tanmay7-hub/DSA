class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0 ;
        for(int i = 0 ; i < nums.size() ; i++ ){
            int sm = nums[i] ;
            int lar = nums[i];

            for(int j = i + 1 ; j < nums.size() ; j++ ){
                if(nums[j] > lar) {
                    lar = nums[j];
                }
                if(nums[j] < sm ){
                    sm = nums[j];
                }

                ans += lar - sm;
            }
        }
        return ans;
    }
};