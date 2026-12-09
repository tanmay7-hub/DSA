class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int i = 0 ;
        set<pair<int,int>> st;
        for(auto vec : mappings){
            char ch1 = vec[0] , ch2 = vec[1];
            st.insert({ch1 , ch2});
        }
        while(i < s.size()){
            int j = i;
            bool check = true;
            while(j < s.size() && (j - i) < sub.size()){
               if(s[j] != sub[j - i]){
                  if(st.find({sub[j - i] , s[j]}) == st.end()){
                       check = false;
                       break;
                  }
               }
               j++;
            }

            i++;

            if(check && j - i + 1 == sub.size() ) return true;
        }

        return false;
    }
};