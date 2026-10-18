/*
Q113: Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum sum of any contiguous subarray of size k. Print the maximum sum as output.

Sample Test Cases:
Input 1:
arr[] = [100, 200, 300, 400], k = 2
Output 1:
700

Input 2:
arr[] = [1, 4, 2, 10, 23, 3, 1, 0, 20], k = 4
Output 2:
39

Input 3:
arr[] = [2, 3], k = 3
Output 3:
-1
*/

#include <stdio.h>

int main() {
    int n, k, i;

    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("-1\n");
        return 0;
    }

    int windowSum = 0;

    for (i = 0; i < k; i++) {
        windowSum += arr[i];
    }

    int maxSum = windowSum;

    for (i = k; i < n; i++) {
        windowSum += arr[i] - arr[i - k];

        if (windowSum > maxSum) {
            maxSum = windowSum;
        }
    }

    printf("%d\n", maxSum);

    return 0;
}