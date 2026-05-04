#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int>& arr, int left, int mid, int right){
    int i = left, j = mid + 1;
    vector<int> ans;

    while(i <= mid && j <= right){
        if(arr[i] <= arr[j]){
            ans.push_back(arr[i]);
            i++;
        } else {
            ans.push_back(arr[j]);
            j++;
        }
    }

    while(i <= mid){
        ans.push_back(arr[i]);
        i++;
    }

    while(j <= right){
        ans.push_back(arr[j]);
        j++;
    }

    int k = 0;
    for(int x = left; x <= right; x++){
        arr[x] = ans[k++];
    }
}

void mergesort(vector<int>& arr, int left, int right){
    if(left < right){
        int mid = left + (right - left)/2;
        mergesort(arr, left, mid);
        mergesort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}


int main() {
    vector<int> arr = {7, 3, 10, 1, 4, 8};

    mergesort(arr, 0, arr.size() - 1);

    for(int x : arr){
        cout << x << " ";
    }
    return 0;
}
