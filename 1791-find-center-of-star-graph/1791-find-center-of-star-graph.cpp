class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int center=-1;
        for(int i=1;i<edges.size();i++){
            if(edges[i-1][0]==edges[i][0] || edges[i-1][0]==edges[i][1]){
                center=edges[i-1][0];
            }else{
                center=edges[i-1][1];
            }
        }
        return center;
    }
};