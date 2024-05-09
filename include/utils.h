#ifndef TASK2_17_DPSA_UNIVERSITY_UTILS_H
#define TASK2_17_DPSA_UNIVERSITY_UTILS_H

#include <iostream>
#include <vector>
#include <ctime>

using namespace std;

int GenerationInRange(int min, int max);

void RandomArrayInRange(int data[], int len, int min, int max);

void PseudoRandomArrayInRange(int data[], int len);

void PrintArray(int data[], int n);

#endif //TASK2_17_DPSA_UNIVERSITY_UTILS_H