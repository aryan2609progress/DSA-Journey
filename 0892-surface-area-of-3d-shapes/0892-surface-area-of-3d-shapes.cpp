class Solution {
public:
    int surfaceArea(vector<vector<int>>& grid) {
        int n = grid.size();
        int ans = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {

                int h = grid[i][j];

                if(h == 0) continue;

                // Top and Bottom
                ans += 2;

                // Left
                ans += (j == 0) ? h : max(0, h - grid[i][j-1]);

                // Right
                ans += (j == n-1) ? h : max(0, h - grid[i][j+1]);

                // Up
                ans += (i == 0) ? h : max(0, h - grid[i-1][j]);

                // Down
                ans += (i == n-1) ? h : max(0, h - grid[i+1][j]);
            }
        }

        return ans;
    }
};