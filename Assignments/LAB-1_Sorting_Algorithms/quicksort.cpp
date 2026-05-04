#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int>& arr, int low, int high) {
    int pivotVal = arr[low + (high - low)/2];
    int i = low, j = high;

    while (i <= j) {
        while (arr[i] < pivotVal) i++;
        while (arr[j] > pivotVal) j--;

        if (i <= j) {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
    return i - 1; 
}

void quicksort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);
        quicksort(arr, low, p);
        quicksort(arr, p + 1, high);
    }
}

int main() {
    vector<int> arr = {7, 3, 10, 1, 4, 8};

    quicksort(arr, 0, arr.size() - 1);

    for (int x : arr) cout << x << " ";
    return 0;
}
