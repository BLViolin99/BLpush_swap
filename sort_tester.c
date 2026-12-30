/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_tester.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:58:11 by blarson           #+#    #+#             */
/*   Updated: 2026/12/30 15:48:01 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// int cmp_asc(const void *a, const void *b) {
//     int int_a = *(const int *)a;
//     int int_b = *(const int *)b;
//     return (int_a > int_b) - (int_a < int_b); // Avoids integer overflow
// }

int main(void) {
    int arr[] = {42, 15, 8, 23, 4};
    size_t n = sizeof(arr) / sizeof(arr[0]);

    qsort(arr, n, sizeof(int), cmp_asc);

    for (size_t i = 0; i < n; i++)
        printf("%d ", arr[i]);
    return 0;
}

