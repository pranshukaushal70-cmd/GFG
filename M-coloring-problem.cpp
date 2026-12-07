
class Solution {
public:
    bool isSafe(int node,int color,vector<int>& colored,vector<vector<int>>& graph){
        for(int i:graph[node]){
            if(colored[i]==color){
                return false;
            }
        }
        return true;
    }
    bool solve(int node,int m,int n,vector<int>& colored,vector<vector<int>>& graph){
        if(node==n) return true;
        for(int color=1;color<=m;color++){
            if(isSafe(node,color,colored,graph)){
                colored[node]=color;
                if(solve(node+1,m,n,colored,graph)) return true;
                colored[node]=0;
            }
        }
        return false;
    }
    bool graphColoring(vector<vector<int>>& graph,int m) {
        int n=graph.size();
        vector<int> colored(n,0);
        return solve(0,m,n,colored,graph);
    }
};
