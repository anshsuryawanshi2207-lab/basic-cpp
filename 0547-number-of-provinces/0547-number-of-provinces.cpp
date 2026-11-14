class Solution {
public:
    void bfs( int start, vector<vector<int>>& isConnected,vector<bool>&visited){
        queue<int>q;
        visited[start]=true;
        q.push(start);

        while(!q.empty()){
          int u = q.front();
            q.pop();

            for (int v = 0; v < isConnected.size(); v++) {

                if (isConnected[u][v] == 1 && !visited[v]) {

                    visited[v] = true;
                    q.push(v);  
        }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        vector<bool> visited(n, false);

        int provinces = 0;

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {

                provinces++;

                bfs(i, isConnected, visited);
            }
        }

        return provinces;
    }
};