class Solution {
public:
    long long calculateUniquePaths(int rowCount, int columnCount) {
        int totalMoves = rowCount + columnCount - 2;
        int downMoves = min(rowCount - 1, columnCount - 1);

        long long result = 1;
        for (int i = 1; i <= downMoves; i++) {
            result = result * (totalMoves - downMoves + i) / i;
        }

        return result;
    }
};