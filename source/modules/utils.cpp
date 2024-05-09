#include "../../include/utils.h"

int GenerationInRange(int min, int max) {
    return min + rand() % (max - min + 1);
}

void RandomArrayInRange(int data[], int len, int min, int max) {
    for (int i = 0; i < len; i++) {
        data[i] = GenerationInRange(min, max);
    }
}

void PseudoRandomArrayInRange(int data[], int len) {
    for (int i = 0; i < len; i++) {
        data[i] = i*len;
    }
}

void PrintArray(int data[], int n) {
    for (int i = 0; i < n; i++) {
        cout<<data[i]<<" ";
    }
    cout<<endl;
}