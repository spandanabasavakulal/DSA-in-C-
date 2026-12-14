/*
We are given an array of n integers
and an integer x what we need to search for
Our task is to return the index of the first occurrence of x
if the element doesn't exist, return -1

We'll use Linear Search
linear search means checking each element one by one until we find the element we're searching for

1. Start from index 0
2. Check whether arr[i] == x
3. If yes, return i
4. Otherwise, move to the next index
5. If the entire array is checked and the element isn't found, return -1
*/

// Code
#include <iostream>
#include <vector>
using namespace std;
class Solution {
    public:
    int search(vector<int>&arr, int x) {
        int n = arr.size();
        for(int i=0; i<n; i++) {
            if(arr[i] == x) {
                return i;
            }
        }
        return -1;
    }
};

int main() {
    vector<int> arr = {10, 8, 30, 4, 5};
    int x = 5;
    Solution obj;
    int result = obj.search(arr, x);
    cout << "Element found at index: " << result;
    return 0;
}