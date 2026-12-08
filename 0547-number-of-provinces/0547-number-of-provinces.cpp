class Solution {
public:
    void dfs(int u,int n,int m,vector<vector<int>>& isConnected,vector<int> &visited){
        
        if(visited[u])
        return;
        
        visited[u] = 1; 
        for(int v = 0; v < m ; v++){
            if(isConnected[u][v] == 1 && !visited[v]){
                dfs(v,n,m,isConnected,visited);
                
            }
        }

    }
    
    int findCircleNum(vector<vector<int>>& isConnected) {
        
        int count = 0;

    int n = isConnected.size();
    vector<int> visited(n,0);
    for(int i = 0; i < n ; i++){
        visited[i] = 0;
    }

    int m = isConnected.empty() ? 0 : isConnected[0].size();

    for(int u = 0;u < n ; u++){
        if(!visited[u]){
        count++;
        dfs(u,n,m,isConnected,visited);
        }
    }
    return count;
    }
};