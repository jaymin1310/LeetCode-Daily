class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        vector<int>vis(n,0);
        for(auto &it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        stack<int>st;
        st.push(source);
        vis[source]=1;
        while(!st.empty()){
            int top=st.top();
            if(top==destination)return true;
            st.pop();
            for(auto &it:adj[top]){
                if(!vis[it]){
                    st.push(it);
                vis[it]=1;
                }
            }
        }
        return false;
    }
};