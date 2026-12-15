class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        for (int r=0; r<land.size(); ++r) {
            for (int c=0; c<land[0].size(); ++c) {
                if (land[r][c] == 1) {
                    vector<int> curr = {INT_MAX, INT_MAX, -1, -1};
                    dfs(r, c, land, curr);
                    ans.push_back(curr);
                }
            }
        }
        return ans;
    }

    void dfs(int r, int c, vector<vector<int>>& land, vector<int>& curr) {
        if (r<0 || r>=land.size() || c<0 || c>=land[0].size() || land[r][c] == 0) {
            return;
        }

        land[r][c] = 0;
        curr[0] = std::min(curr[0], r);
        curr[1] = std::min(curr[1], c);
        curr[2] = std::max(curr[2], r);
        curr[3] = std::max(curr[3], c);

        vector<int> dirs = {1,0,-1,0,1};
        for (int i=0; i<4; ++i) {
            dfs(r+dirs[i], c+dirs[i+1], land, curr);
        }
    }
};