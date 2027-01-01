class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        int e=edges.size();
        int cnt=0;
        vector<vector<int>>graph(n+1);
        for(auto it :edges){
            int u=it[0];
            int v=it[1];
            graph[u].push_back(v);
            graph[v].push_back(u);

        }

        for(auto it:graph){
            if(it.size()==e){
                break;
            }
            cnt++;
        }

        return cnt;
    }
};