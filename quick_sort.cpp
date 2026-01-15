#include <iostream>
#include <vector>

using namespace std;
void quick_sort(vector<int> & arr, int low, int high) {
    //base case
    if(low >= high) {
        return;
    }

    //choose middle element as pivot
    int mid = low + (high - low) / 2;
    int pivot = arr[mid];
    vector<int> left;
    vector<int> right;
    for(int i = low; i <= high; i++) {
        if(i == mid) continue; //skip pivot
        if(arr[i] < pivot) {
            left.push_back(arr[i]);
        } else {
            right.push_back(arr[i]);
        }
    }
    //reconstruct the array
    int index = low;
    for(int num : left) {
        arr[index++] = num;
    }
    arr[index++] = pivot;
    for(int num: right) {
        arr[index++] = num;
    }
    //recursive calls
    quick_sort(arr, low, low + left.size() - 1);
    quick_sort(arr, low + left.size() + 1, high);

}
int main() {
    vector<int> arr = {10, 7, 8, 9, 1, 5};
    quick_sort(arr, 0, arr.size() - 1);
    cout << "Sorted array: \n";
    for(int i : arr) {
        cout << i << " ";
    }
    cout << endl;
    return 0;

    // Time Complexity: O(n log n) on average, O(n^2) in worst case
    // Space Complexity: O(log n) due to recursive stack space
    // it uses divide-and-conquer to sort the array by partitioning
}