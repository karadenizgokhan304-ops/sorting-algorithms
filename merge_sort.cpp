#include <iostream>
#include <vector>

using namespace std;

void merge(vector<int> & arr,int left, int right) {
    int mid = left + (right - left) / 2;
    int n1 = right - mid;
    int n2 = mid - left +1;
    vector<int> L(n2);
    vector<int> R(n1);
    for(int i = 0; i< n2;i++) {
        L[i] = arr[left + i];
    }
    for(int j = 0; j< n1;j++) {
        R[j] = arr[mid + 1 + j];
    }
    while(!L.empty() && !R.empty()) {
        if(L.front() <= R.front()) {
            arr[left++] = L.front();
            L.erase(L.begin());
        } else {
            arr[left++] = R.front();
            R.erase(R.begin());
        }
    }
    while(!L.empty()) {
        arr[left++] = L.front();
        L.erase(L.begin());
    }
    while(!R.empty()) {
        arr[left++] = R.front();
        R.erase(R.begin());
    }

}
void merge_sort(vector<int> & arr, int left, int right) {
    if(left >=right) { //base case
        return;
    }
    int mid = left + (right - left) / 2;
    merge_sort(arr, left, mid);
    merge_sort(arr, mid + 1, right);
    merge(arr, left, right);    
    
}
int main() {
    vector<int> arr = {38, 27, 43, 3, 9, 82, 10};
    merge_sort(arr, 0, arr.size() - 1);
    cout << "Sorted array: \n";
    for(int i : arr) {
        cout << i << " ";
    }
    cout << endl;
    return 0;

    // Time Complexity: O(n log n) efficient for large datasets
    // Space Complexity: O(n)
    // it divides the array into halves, sorts them and merges them back
}