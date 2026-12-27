class Solution {
public:

    void rotate(vector<vector<int>>& matrix) {
        std::cout << "Printing the original matrix\n";
        for (size_t i = 0; i < matrix.size(); ++i) {
            for (size_t j = 0; j < matrix.size(); ++j) {
                std::cout << matrix[i][j] << " ";
            }
            std::cout << std::endl;
        }
        // Swap the rows.
        int topRow = 0;
        int botRow = matrix.size() - 1;
        while (topRow < botRow) {
            for (size_t i = 0; i < matrix[0].size(); ++i) {
                int tmp = matrix[topRow][i];
                matrix[topRow][i] = matrix[botRow][i];
                matrix[botRow][i] = tmp;
            }
            topRow++;
            botRow--;
        }
        std::cout << "Printing the matrix after swapping the rows\n";
        for (size_t i = 0; i < matrix.size(); ++i) {
            for (size_t j = 0; j < matrix.size(); ++j) {
                std::cout << matrix[i][j] << " ";
            }
            std::cout << std::endl;
        }

        // Transpose.
        int cur_col = 1;
        for (size_t r = 0; r < matrix.size() - 1; ++r) {
            for (size_t c = cur_col; c < matrix.size(); ++c) {
                int row = r;
                int col = c;

                int tmp = matrix[r][c];
                matrix[r][c] = matrix[col][row];
                matrix[col][row] = tmp;
            }
            cur_col++;
        }
        std::cout << "Printing the matrix after tranposing\n";
        for (size_t i = 0; i < matrix.size(); ++i) {
            for (size_t j = 0; j < matrix.size(); ++j) {
                std::cout << matrix[i][j] << " ";
            }
            std::cout << std::endl;
        }
    }
};
