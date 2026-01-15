#include <iostream>
#include <vector>

using namespace std;


void bubbleSort(vector<int> & arr) {
    int n = arr.size();
    for(int i = 0; i < n; i++){
        for(int j = 0; j< n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
            }
        }

    }
}

int main() {
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    bubbleSort(arr);
    cout << "Sorted array: \n";
    for(int i : arr) {
        cout << i << " ";
    }
    cout << endl;
    return 0;

    // Time Complexity: O(n^2) not efficient for large datasets
    // Space Complexity: O(1)
}