bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    int lb = 0, ub = (matrixSize * matrixColSize[0]) - 1;
    while(lb <= ub)
    {
        int mid = lb + (ub - lb) / 2;
        int row = mid / matrixColSize[0],col = mid % matrixColSize[0];
        if(matrix[row][col] == target)
            return true;
        if(matrix[row][col] < target)
            lb = mid + 1;
        else
            ub = mid - 1;
    }return false;
}