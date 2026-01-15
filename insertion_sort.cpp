#include <iostream>
#include <vector>

using namespace std;

void insertion_sort(vector<int> & arr) {
    int n = arr.size();
    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;
    while(j >= 0 && arr[j] > key) {
        arr[j+1] = arr[j];
        j--;
    }
    arr[j+1] = key;
    }
}
int main() {
    vector<int> arr = {12, 11, 13, 5, 6};
    insertion_sort(arr);
    cout << "Sorted array: \n";
    for(int i : arr) {
        cout << i << " ";
    }
    cout << endl;
    return 0;

    // Time Complexity: O(n^2) not efficient for large datasets
    // Space Complexity: O(1)
    // it builds the final sorted array one item at a time
}