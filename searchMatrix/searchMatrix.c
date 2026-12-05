

int search(int* nums, int numsSize, int target)
{
    int low = 0;
    int high = numsSize - 1;
    int mid;

    while (low <= high)
    {
        mid = low + (high - low) / 2;
    
        if (nums[mid] == target)
            return mid;

        if (target > nums[mid])
            low = mid + 1;

        if (target < nums[mid])
            high = mid - 1;
    }
    return -1;
}

bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    int j = 0;
    while(j < matrixSize)
    {
      
        if((search(matrix[j] , matrixColSize[j] , target) != -1))
              return true;
        j++;
    }
    return false;
}