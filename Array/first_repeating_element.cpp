/*
We are given an array and we need to find the element that:
1. appears more than once
2. and has the smallest first occurrence position(from the left)
The answer must use 1-based indexing, not 0-based indexing

The are two approaches:
1. Brute Force - compare every element with the elements after it.
  ex: arr = {1, 5, 3, 4, 3, 5, 6};
  here, check 1 -> no duplicate
  check 5 -> duplicate found later
  return position 2
 This takes O(n^2) time in the worst case

2. Hashing (optimal) - here, we will use unordered_map to store how many times each element appears.
   unordered_map<int, int> freq; -> this creates a hashmap
   first int = array element(key)
   second int = frequency(how many times it appears)
   ex: arr = {1, 5, 3, 4, 3, 5, 6}
   now we traverse the original array from left to right
     check 1 -> frequency 1, skip
     check 5 -> frequency 2, found!
    return its position: i+1(bcz, the question requires 1-based indexing)
*/

// Code
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
    public:
    int firstRepeated(vector<int>& arr)
 {
    int n = arr.size();
    unordered_map<int, int> freq;
    // Step 1: Count frequency of every element
    for (int i = 0; i < n; i++) {
        freq[arr[i]] ++;
    }
    // Step 2: Find the first repeating element
    for (int i = 0; i < n; i++) {
        if (freq[arr[i]] > 1) {
            return i + 1;
        }
    }
    // No repeating element
    return -1;
 }
};

int main() {
    vector<int> arr = {1, 5, 3, 4, 3, 5, 6};
    Solution obj;
    int result = obj.firstRepeated(arr);
    cout << "First repeating element position: " << result;
    return 0;
}