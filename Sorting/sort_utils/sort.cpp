#include <iostream>
#include <vector>

#include "sorting.h"

using namespace std;

void printArray (int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
void selectionSort (int arr[], int n){
    for(int i = 0; i < n; i++){
        int min_idx = i;
        for(int j = i + 1; j < n; j++){
            if (arr[j] < arr[min_idx]){
                min_idx = j;
            }
        }
        if (min_idx != i){
            swap(arr[i], arr[min_idx]);
        }
    }
}
void insertionSort (int arr[], int n){
    for (int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--; 
        }
        arr[j + 1] = key;
    }
}
void bubbleSort (int arr[], int n){
    for(int i = 0; i < n; i++){
        for(int j = n - 1; j > 0; j--){
            if (arr[j] < arr[j - 1]){
                swap (arr[j], arr[j - 1]);
            }
        }
    }
}
int partition_hoare(vector<int>& a, int l, int r) {
    int pivot_val = a[l];
    int pivot_idx = l;
    int i = l - 1;
    int j = r + 1;
 
    while (true) {
        do {
            i++;
            int u = i, v = pivot_idx;
            if (u > v) swap(u, v);
            cout << u << " " << v << "\n";
        } while (a[i] < pivot_val);
 
        do {
            j--;
            int u = j, v = pivot_idx;
            if (u > v) swap(u, v);
            cout << u << " " << v << "\n";
        } while (a[j] > pivot_val);
 
        if (i >= j) {
            return j;
        }
 
        swap(a[i], a[j]);
        
        if (pivot_idx == i) {
            pivot_idx = j;
        } else if (pivot_idx == j) {
            pivot_idx = i;
        }
    }
}
 
void quick_sort(vector<int>& a, int l, int r) {
    if (l < r) {
        int p = partition_hoare(a, l, r);
        quick_sort(a, l, p);
        quick_sort(a, p + 1, r);
    }
}
void merge(vector<int> &a, int l, int m, int r)
{
    vector<int> t;
    int i = l;
    int j = m + 1;
    while (i <= m && j <= r)
    {
        cout << min(i, j) << " " << max(i, j) << "\n";
        if (a[i] < a[j])
        {
            t.push_back(a[i]);
            i++;
        }
        else
        {
            t.push_back(a[j]);
            j++;
        }
    }
    while (i <= m)
        t.push_back(a[i++]);
    while (j <= r)
        t.push_back(a[j++]);
    for (int k = 0; k < t.size(); k++)
    {
        a[l + k] = t[k];
    }
}
void mergeSort(vector<int> &a, int l, int r)
{
    if (l >= r)
    {
        return;
    }
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}
void quickSort(vector<int>& a, int low, int high) {
    int i = low;
    int j = high;
    int pivot = a[low + (high - low)/2];
    while(i <= j){
        while(a[i] < pivot) i++;
        while(a[j] > pivot) j--;
 
        if (i <= j){
            swap(a[i], a[j]);
            i++;
            j--;
        }
    }
    if (low < j) quickSort(a, low, j);
    if (i < high) quickSort(a, i, high);
}
