
class Solution {
public:
    int getMaxRepetitions(string s1, int n1, string s2, int n2) {

        int len1 = s1.size();
        int len2 = s2.size();

        vector<int> indexr(n1 + 1  , 0);
        vector<int> countr(n1 + 1  , 0);
        int cnt = 0 , j = 0;
        for(int k = 1 ; k <= n1 ; k++ ){
            
            for(int i = 0 ; i < len1 ; i++ ){
                if(s1[i] == s2[j]){
                    j++;

                    if(j == len2){
                        cnt++;
                        j = 0;
                    }
                }
            }

            countr[k] = cnt;
            indexr[k] = j;


            for(int start = 0 ; start < k ; start++ ){

                if(indexr[start] == indexr[k]){

                    int prefixCount = countr[start];
                    int cycleLen = k - start;
                    int cycleCount = (countr[k] - countr[start]) * ((n1 - start) / cycleLen );


                    int remaining = (n1 - start) % cycleLen;

                    int suffixCount = countr[start + remaining] - countr[start];

                    return (prefixCount + cycleCount + suffixCount) / n2;

                }
            }

            
        }
        return countr[n1] / n2;
    }
};
