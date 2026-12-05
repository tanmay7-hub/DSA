class Solution {
public:
    bool check(char c1 , char c2){
      if((c1 - 'a' + 1 ) % 26 + 'a' == c2 ||  (c2 - 'a' + 1 ) % 26 + 'a' == c1){
        return true;
      }
      return false;
    }
    string resultingString(string s) {
        stack<char> st;

        for (int i = 0; i < s.size(); i++) {
            if (!st.empty()) {
                char curr = st.top();
                bool chk = check(curr , s[i]);
                // cout<<"for -> " << curr << " and " << s[i] << ": "<< chk;
                // cout<<endl;
                if (chk) {
                    st.pop();
                } else {
                    st.push(s[i]);
                }
            } else {
                st.push(s[i]);
            }
        }

        string ans = "";

        while (!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};