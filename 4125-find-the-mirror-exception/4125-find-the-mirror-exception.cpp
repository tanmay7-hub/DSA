class Solution {
public:
    int rev(int x){
        int ans = 0 ;
        while(x != 0){
            ans *= 10;
            ans += x % 10;
            x = x / 10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
       unordered_set<int> s(nums.begin() , nums.end());

       for(int num : nums){
         int rev_num = rev(num);

         if(s.find(rev_num) == s.end()){
            return num;
         }
       } 

       return -1;
    }
};