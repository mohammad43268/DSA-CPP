/*
 * Problem  : Find the maximum element in an array
 * Approach : Linear scan - compare each element with current max
 * Time     : O(n)
 * Space    : O(1)
 * Author   : Mohammad Huzaifa
 */

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int findMax(vector<int>& arr) {
    int maxVal = INT_MIN;
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

int main() {
    vector<int> arr = {3, 7, 1, 9, 4, 6, 2};
    cout << "Array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    cout << "Maximum element: " << findMax(arr) << endl;
    return 0;
}