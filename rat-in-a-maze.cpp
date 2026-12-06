class Solution {
public:

    void anti(vector<vector<int>>& maze, vector<string>& ans,
              int row, int col, string s,
              vector<vector<int>>& vis) {
        int n = maze.size();
        if(row == n-1 && col == n-1) {
            ans.push_back(s);
            return;
        }

        vis[row][col] = 1;
        if(row+1 < n && maze[row+1][col] == 1 && !vis[row+1][col]) {
            s.push_back('D');
            anti(maze, ans, row+1, col, s, vis);
            s.pop_back();
        }
        if(col-1 >= 0 && maze[row][col-1] == 1 && !vis[row][col-1]) {
            s.push_back('L');
            anti(maze, ans, row, col-1, s, vis);
            s.pop_back();
        }
        if(col+1 < n && maze[row][col+1] == 1 && !vis[row][col+1]) {
            s.push_back('R');
            anti(maze, ans, row, col+1, s, vis);
            s.pop_back();
        }
        if(row-1 >= 0 && maze[row-1][col] == 1 && !vis[row-1][col]) {
            s.push_back('U');
            anti(maze, ans, row-1, col, s, vis);
            s.pop_back();
        }
        vis[row][col] = 0;
    }

    vector<string> ratInMaze(vector<vector<int>>& maze) {
        int n = maze.size();
        vector<string> ans;
        if(n == 0 || maze[0][0] == 0 || maze[n-1][n-1] == 0)
            return ans;
        string s = "";
        vector<vector<int>> vis(n, vector<int>(n, 0));
        anti(maze, ans, 0, 0, s, vis);
        return ans;
    }
};
