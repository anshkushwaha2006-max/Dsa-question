
class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {

        vector<vector<int>> ans(n, vector<int>(n, 0));

        int count = 1;
        int total = n * n;

        int startingrow = 0;
        int startingcol = 0;
        int endingrow = n - 1;
        int endingcol = n - 1;

        while (count <= total) {

            // First row: Left to right
            for (int index = startingcol; index <= endingcol && count <= total; index++) {
                ans[startingrow][index] = count++;
            }
            startingrow++;

            // Last column: Top to bottom
            for (int index = startingrow; index <= endingrow && count <= total; index++) {
                ans[index][endingcol] = count++;
            }
            endingcol--;

            // Last row: Right to left
            for (int index = endingcol; index >= startingcol && count <= total; index--) {
                ans[endingrow][index] = count++;
            }
            endingrow--;

            // First column: Bottom to top
            for (int index = endingrow; index >= startingrow && count <= total; index--) {
                ans[index][startingcol] = count++;
            }
            startingcol++;
        }

        return ans;
    }
};
