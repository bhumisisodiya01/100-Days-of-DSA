/*Problem: Given an array of integers, count the number of subarrays whose sum is equal to zero.

Input:
- First line: integer n
- Second line: n integers

Output:
- Print the count of subarrays having sum zero

Example:
Input:
6
1 -1 2 -2 3 -3

Output:
6

*/
#include <stdio.h>
#include <stdlib.h>

#define MAX 100000

long long countZeroSumSubarrays(int arr[], int n) {
    long long count = 0;
    long long prefixSum = 0;

    long long *hash = (long long*)calloc(2 * MAX + 1, sizeof(long long));
    int offset = MAX;

    hash[offset] = 1;

    for (int i = 0; i < n; i++) {
        prefixSum += arr[i];

        if (hash[prefixSum + offset] > 0)
            count += hash[prefixSum + offset];

        hash[prefixSum + offset]++;
    }

    free(hash);
    return count;
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("%lld\n", countZeroSumSubarrays(arr, n));

    return 0;
}
