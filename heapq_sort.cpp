#include <queue>
#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;
void heapq_sort(vector<int> & arr) {
    priority_queue<int, vector<int>, greater<int>> min_haep;
    for(int num : arr) {
        min_haep.push(num);
    }
    for(size_t i = 0; i < arr.size(); i++) {
        arr[i] = min_haep.top();
        min_haep.pop();
    }

}
vector<int> my_priority_queue(vector<int>& arr) {
    if (arr.size() < 2) return arr;

    vector<int> res;

   
    auto it1 = min_element(arr.begin(), arr.end());
    res.push_back(*it1);
    arr.erase(it1);

    auto it2 = min_element(arr.begin(), arr.end());
    res.push_back(*it2);
    arr.erase(it2);

    if (res[0] > res[1])
        swap(res[0], res[1]);

    for (int num : arr) {
        int low = 0, high = res.size();
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (res[mid] < num)
                low = mid + 1;
            else
                high = mid;
        }
        res.insert(res.begin() + low, num);
    }

    return res;
}

vector<int> custom_heapq_sort(vector<int> & arr) {
    vector<int> sorted = my_priority_queue(arr);
    return sorted;
}

int main() {
    vector<int> arr = {5, 3, 8, 4, 2};
    heapq_sort(arr);
    cout << "Sorted array: \n";
    for(int i : arr) {
        cout << i << " ";
    }
    cout << endl;
    vector<int> arr2 = {5, 3, 8, 4, 2};
    vector<int> sorted = custom_heapq_sort(arr2);
    cout << "Custom Sorted array: \n";
    for(int i : sorted) {
        cout << i << " ";
    }
    return 0;

    // Time Complexity: O(n log n)
    // Space Complexity: O(n)
    // it uses a min-heap to sort the array
}