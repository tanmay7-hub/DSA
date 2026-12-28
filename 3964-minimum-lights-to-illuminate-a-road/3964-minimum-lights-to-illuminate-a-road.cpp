class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>dt(n + 1 , 0 );
        for(int i = 0 ; i < n ; i++ ){
            int num = lights[i];
            if(num > 0){
                int left  = max(0 , i - num );
                int right = min(n - 1 , i + num );

                dt[left]      += 1;
                dt[right + 1] -= 1;
            }
        }
      
        int ans = 0;
        int prev = -1;
        int curr = -1;
        for(int i = 0 ; i < n ; i++ ){
            dt[i+ 1] += dt[i] ;
            if( dt[i] > 0  ){
                
                if(curr != -1 && prev != -1){
                    int t = curr - prev + 1;
                    ans += ceil(t / 3.0);

                    prev = -1;
                    curr = -1;
                }
            }
            else {
                if(prev == -1 ){
                    prev = i;
                    curr = i;
                    
                }else {
                    curr = i;
                }
            }
        }
        if(prev != -1 && curr != -1)ans+= ceil((curr - prev + 1) / 3.0);
        return ans;
    }
};