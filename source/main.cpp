#include <iostream>

#include "../include/task.h"
#include "../include/utils.h"

int main() {
    srand(time(NULL));

    int n, search_n, result;
    cin>>n;
    int* data = new int[n];

    RandomArrayInRange(data, n, 1, 100);

    unsigned int start = clock();

    BubbleSort(data, n);

//    PrintArray(data, n);

    search_n = 0; // data[GenerationInRange(0, n)-1];

//    result = InterpolationSearch(data, search_n, n);
    result = BinSearch(data, search_n, n);

    unsigned int end = clock();

//    PrintArray(data, n);

    cout<<"Search result: "<<result<<endl<<"Time: "<<(end - start) / (double)CLOCKS_PER_SEC<<" sec"<<endl;

    delete[] data;

    return 0;
}