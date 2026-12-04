#include <stdlib.h>

int *plusOne(int *digits, int digitsSize, int *returnSize)
{
    int i;
    int *result;

    *returnSize = digitsSize;
    result = malloc(digitsSize * sizeof(int));
    if (!result)
    {
        *returnSize = 0;
        return (NULL);
    }

    i = 0;
    while (i < digitsSize)
    {
        result[i] = digits[i];
        i++;
    }

    i = digitsSize - 1;
    while (i >= 0)
    {
        if (result[i] < 9)
        {
            result[i]++;
            return (result);
        }
        result[i] = 0;
        i--;
    }

    free(result);
    *returnSize = digitsSize + 1;
    result = malloc(*returnSize * sizeof(int));
    if (!result)
    {
        *returnSize = 0;
        return (NULL);
    }

    result[0] = 1;
    i = 1;
    while (i < *returnSize)
    {
        result[i] = 0;
        i++;
    }
    return (result);
}
// #include <stdlib.h>

// int numberlen(int digit)
// {
//     int len = 0;

//     if (digit == 0)
//         return (1);
//     while (digit > 0)
//     {
//         digit /= 10;
//         len++;
//     }
//     return (len);
// }

// int array_to_number(int *digits, int digitsSize)
// {
//     int digit;
//     int i;

//     digit = 0;
//     i = 0;
//     while (i < digitsSize)
//     {
//         digit = (digit * 10) + digits[i];
//         i++;
//     }
//     digit++;
//     return (digit);
// }

// int *plusOne(int *digits, int digitsSize, int *returnSize)
// {
//     int digit;
//     int len;
//     int i;
//     int *new_arr_digits;

//     digit = array_to_number(digits, digitsSize);
//     len = numberlen(digit);
//     *returnSize = len;
//     new_arr_digits = malloc(len * sizeof(int));
//     if (!new_arr_digits)
//     {
//         *returnSize = 0;
//         return (NULL);
//     }
//     i = len - 1;
//     while (i >= 0)
//     {
//         new_arr_digits[i] = digit % 10;
//         digit /= 10;
//         i--;
//     }
//     return (new_arr_digits);
// }