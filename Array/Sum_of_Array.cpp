/*
We are given an integer array and need to calculate the sum of all its elements
ex : arr = {1, 2, 3, 4} -> o/p = 10
We need just three steps:
  1. Create a variable sum = 0
  2. Traverse the array using a for loop
  3. Add each element to sum
The important statement is: 
        sum = sum + arr[i]; - > this adds the current array element to the existing sum
*/

// Code

#include <iostream>
#include <vector>
using namespace std;

class Solution {
    public:
    long long arraySum(vector<int>& arr) {
        long long sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            sum = sum + arr[i];
        }
        return sum;
    }
};

int main() {
    vector<int> arr = {1, 2, 3, 4};
    Solution onj;
    long long result = onj.arraySum(arr);
    cout << "sum of array: " << result << endl;
    return 0;
}