#include <iostream>

#include "sort_utils/sorting.h"

using namespace std;

int main(){
    int arr[5] = {7, 2, 3, 5, 1};
    selectionSort(arr, 5);
    printArray(arr, 5);
    return 0;
}