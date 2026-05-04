#include<vector>
#include<iostream>
using namespace std;

void heapify(vector<int>& heap){
    int n = heap.size();

    for(int i = n/2 - 1; i >= 0; i--){
        int parent = i;

        while(true){
            int left  = 2*parent + 1;
            int right = 2*parent + 2;
            int smallest = parent;

            if(left < n && heap[left] < heap[smallest])  smallest = left;
            if(right < n && heap[right] < heap[smallest]) smallest = right;

            if(smallest == parent) break;

            swap(heap[parent], heap[smallest]);
            parent = smallest;
        }
    }
}

vector<int> heapsort(vector<int> arr){
    vector<int> heap = arr;
    heapify(heap);

    int n = heap.size();

    for(int i = n - 1; i > 0; i--){
        swap(heap[0], heap[i]);  

        int parent = 0;
        while(true){
            int left  = 2*parent + 1;
            int right = 2*parent + 2;
            int smallest = parent;

            if(left < i && heap[left] < heap[smallest])  smallest = left;
            if(right < i && heap[right] < heap[smallest]) smallest = right;

            if(smallest == parent) break;

            swap(heap[parent], heap[smallest]);
            parent = smallest;
        }
    }

    return heap;   
}

int main() {
    vector<int> arr = {7, 3, 10, 1, 4, 8};

    vector<int> sorted = heapsort(arr);

    for(int x : sorted){
        cout << x << " ";
    }
    return 0;
}
