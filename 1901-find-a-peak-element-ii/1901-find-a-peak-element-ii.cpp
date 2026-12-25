class Solution {
public:

    int findLargerInColumn(vector<vector<int>> &mat, int m, int n, int col) {
        int maxi = -1;
        int ind = -1;

        for(int i = 0; i < m; i++) {   // ✅ loop rows
            if(mat[i][col] > maxi) {
                maxi = mat[i][col];
                ind = i;
            }
        }

        return ind; // row index of largest element in that column
    }

    vector<int> findPeakGrid(vector<vector<int>>& mat) {

        int m = mat.size();       // rows
        int n = mat[0].size();    // cols

        int low = 0;
        int high = n - 1;         // ✅ binary search on columns

        while(low <= high) {

            int mid = (low + high) / 2;

            int row = findLargerInColumn(mat, m, n, mid);

            int left = (mid - 1 >= 0) ? mat[row][mid - 1] : -1;
            int right = (mid + 1 < n) ? mat[row][mid + 1] : -1;

            if(mat[row][mid] > left && mat[row][mid] > right) {
                return {row, mid};
            }
            else if(mat[row][mid] < left) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return {-1, -1};
    }
};
