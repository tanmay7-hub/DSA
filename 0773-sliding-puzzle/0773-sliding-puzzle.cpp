class Solution {
public:
    inline static vector<vector<int>> adj = 
        { {1, 3}, {0, 2, 4}, {1, 5}, {0, 4}, {1, 3, 5}, {2, 4} };
    int slidingPuzzle(vector<vector<int>>& board) {
        unordered_set<string> vis;
        
        string begin = "";
        string end   = "123450"; 
        for(int i = 0; i < board.size(); i++) {
            for(int j = 0; j < board[0].size(); j++) {
                begin+=to_string(board[i][j]);
            }
        }

        queue<pair<string , int>> q;

        vis.insert(begin);
        q.push({begin , 0});

        while(!q.empty()){
            auto temp = q.front();
            string curr = temp.first;
            int dist    = temp.second;
            q.pop();

            int idx = curr.find('0');
            if(curr == end) return dist;

            for(int &i : adj[idx]){
                string next = curr;
                swap(next[idx] , next[i]);

                if(!vis.count(next)){
                    vis.insert(next);
                    q.push({next , dist + 1});
                }
            }
        }
        
        return -1;
    }
};