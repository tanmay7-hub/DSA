// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st=1,end=n;
        int ans=INT_MAX;
        while(st<=end){
            int mid=st+(end-st)/2;
            int res=isBadVersion(mid);
            if(!res){
               st=mid+1;
            }else{
                ans=min(ans,mid);
                end=mid-1;
            }
        
        }
        return ans;
    }
};