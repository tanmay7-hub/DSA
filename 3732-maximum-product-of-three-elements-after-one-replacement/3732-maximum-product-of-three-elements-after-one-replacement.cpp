class Solution {
public:
    long long maximumProduct(vector<int>& nums) { 
        int n = nums.size()-1;
        sort(nums.begin(),nums.end());
        long long ans = max({nums[n] *1LL* nums[n - 1] * 1e5  ,nums[0] *1LL * nums[1] * 1e5, 1LL* nums[n] * nums[0] * -1e5});
        return ans;
    }
    long long maxProduct(vector<int>& nums) { 
        sort(nums.begin() , nums.end());
        for(int i : nums)cout<<i << " ";
        long long ans = maximumProduct(nums);
         
        return ans;
        
    }
};