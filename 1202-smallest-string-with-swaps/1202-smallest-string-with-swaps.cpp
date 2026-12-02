class Solution {
public:
    vector<int> rank;
    vector<int> par;
    int find(int x){
        if(par[x] == x)return x;

        return par[x] = find(par[x]);
    }
    void unite(int a , int b){
        int par_a = find(a);
        int par_b = find(b);
        
        if(par_a == par_b)return;


        if(rank[par_a] > rank[par_b]){
            par[par_b] = par_a;
        }else if(rank[par_b] > rank[par_a]){
            par[par_a] = par_b;
        }else{
            par[par_b] = par_a;
            rank[par_a]++;
        }


    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        rank.assign(n, 0);
        par.resize(n);
        for (int i = 0; i < n; i++) {
            par[i] = i;
        }
        for(const auto &edge : pairs){
            unite(edge[0] , edge[1]);
        }
        // using minHeap = priority_queue<char , vector<char> , greater<char>> ;
        vector<string> coll;
        coll.resize(n);

        for(int i = 0 ; i < par.size() ; i++ ){
            int root = find(i);
            coll[root].push_back(s[i]);
        }

        for(auto &str :coll ){
            sort(str.rbegin() , str.rend());
        }

        for(int i = 0 ; i < s.size() ; i++ ){
            int root = find(i);
            s[i] = coll[root].back();
            coll[root].pop_back();
        }
        return s;     
    }
};