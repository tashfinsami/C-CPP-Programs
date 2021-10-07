/* C program for Merge Sort */
#include <stdio.h>
#include <stdlib.h>

// Merges two subarrays of arr[].
// First subarray is arr[l..m]
// Second subarray is arr[m+1..r]
void merge(int arr[], int l, int m, int r, int s)
{
    printf("(%d-%d)-mid=%d-%d\n",l,r,m,s);
}

void mergeSort(int arr[], int l, int r, int t)
{
    if (l < r) {
        // Same as (l+r)/2, but avoids overflow for
        // large l and h
        int m = (l + r) / 2;
        //printf("(%d-%d)-%d\n",l,r,t); //Tail recursion
        // Sort first and second halves
        mergeSort(arr, l, m, 0);
                                     //Direct recursion
                                     //Tree recursion
        mergeSort(arr, m + 1, r, 1);
        merge(arr, l, m, r, t); //Head recursion
    }
    //else printf("(%d-%d)-mid=%d-%d**\n",l,r,m,t);
}

/* Driver code */
int main()
{
    int arr[] = { 12, 5, 13, 5, 6, 11, 2, 20, 8, 7,/*8, 6, 23, 1, 50*/ };
    int arr_size = sizeof(arr) / sizeof(arr[0]);

    printf("Direct head tree recursion (Merge sort) :\n\n");

    mergeSort(arr, 0, arr_size - 1,2);

    return 0;
}

//Result: saved pictures recursion_merge.JPG


