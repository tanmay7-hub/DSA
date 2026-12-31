class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
         int xu=edges[0][0];
         int xv=edges[0][1];
         
         int yu=edges[1][0];
         int yv=edges[1][1];

         return ((xu==yv&&xu!=yu)||(xu==yu&&xu!=yv))?xu:xv;
    }
};