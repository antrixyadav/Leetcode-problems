/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getRow(int rowIndex, int* returnSize) {
    *returnSize = rowIndex + 1;

    int* ans = malloc((*returnSize) * sizeof(int));

    long long val = 1;

    for (int i = 0; i <= rowIndex; i++) {
        ans[i] = (int)val;
        val = val * (rowIndex - i) / (i + 1);
    }

    return ans;
}