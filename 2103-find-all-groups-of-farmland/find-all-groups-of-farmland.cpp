class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size(), n = land[0].size();
        for (int r=0; r<m; ++r) {
            for (int c=0; c<n; ++c) {
                if (land[r][c] == 1) {
                    vector<int> coordinate = {r, c};
                    pair<int,int> end = dfs(land, r, c);
                    coordinate.push_back(end.first);
                    coordinate.push_back(end.second);
                    ans.push_back(coordinate);
                }
            }
        }
        return ans;
    }

    pair<int, int> dfs(vector<vector<int>>& land, int r, int c) {
        int m = land.size(), n = land[0].size();
        if (r<0 || r>=m || c<0 || c>=n || land[r][c]!=1) return {-1, -1};

        land[r][c] = -1;
        pair<int,int> right = dfs(land, r, c+1);
        pair<int,int> down = dfs(land, r+1, c);

        r = std::max({r, right.first, down.first});
        c = std::max({c, right.second, down.second});
        return {r,c};
    }
};