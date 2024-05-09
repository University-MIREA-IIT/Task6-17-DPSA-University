#include <iostream>

#include "../../include/task.h"
#include "../../include/utils.h"

using namespace std;

void BubbleSort(int arr[], int n) {
    int i, j;
    bool swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = false;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (!swapped)
            break;
    }
}

int InterpolationSearch(int sortedArray[], int toFind, int n) {
    unsigned long long int comparisons = 0, swaps = 0;
    int mid;

    int low = 0;
    int high = n-1;

    while (sortedArray[low] < toFind && sortedArray[high] >= toFind) {
        comparisons++;
        if (sortedArray[high] == sortedArray[low]) {
            break;
        }

        mid = low + ((toFind - sortedArray[low]) * (high - low)) / (sortedArray[high] - sortedArray[low]);

        comparisons++;
        if (sortedArray[mid] < toFind) {
            low = mid + 1;
        } else
        {
            comparisons++;
            if (sortedArray[mid] > toFind) {
                high = mid - 1;
            } else {
                cout<<"Swaps: "<<swaps<<endl;
                cout<<"Comparisons: "<<comparisons<<endl;

                return mid;
            }
        }
    }

    cout<<"Swaps: "<<swaps<<endl;
    cout<<"Comparisons: "<<comparisons+1<<endl;

    if (sortedArray[low] == toFind)
        return low;
    if (sortedArray[high] == toFind)
        return high;

    return -1;
}

int BinSearch(int sortedArray[], int toFind, int n) {
    unsigned long long int comparisons = 0, swaps = 0;
    int low = 0;
    int high = n - 1;
    int mid;

    while (low <= high) {
        mid = (low + high) / 2;

        comparisons++;
        if (sortedArray[mid] == toFind) {
            cout<<"Swaps: "<<swaps<<endl;
            cout<<"Comparisons: "<<comparisons<<endl;

            return mid;
        } else {
            comparisons++;
            if (sortedArray[mid] > toFind) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
    }

    cout<<"Swaps: "<<swaps<<endl;
    cout<<"Comparisons: "<<comparisons<<endl;

    return -1;
}