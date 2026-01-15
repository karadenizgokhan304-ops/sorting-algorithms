#include <iostream>
#include <vector>

using namespace std;

void selection_sort(vector<int> & arr) {
    int n = arr.size();
    for (int i = 0; i<n-1;i++) {
        int minindex = i;
        for(int j = i+1; j < n; j++) {
            if(arr[j] < arr[minindex]) {
                minindex = j;
            }
        }
        swap(arr[i], arr[minindex]);
    }
}

int main() {
    vector<int> arr = {64, 25, 12, 22, 11};
    selection_sort(arr);
    cout << "Sorted array: \n";
    for(int i : arr) {
        cout << i << " ";
    }
    cout << endl;
    return 0;

    // Time Complexity: O(n^2) not efficient for large datasets
    // Space Complexity: O(1)
    // it finds minimum element in unsorted array and places it at the beginning
}