/*
 * Problem: Search a 2D Matrix II
 * Description: You are given an m x n integer matrix with the following properties:
 * 1. Integers in each row are sorted in ascending from left to right.
 * 2. Integers in each column are sorted in ascending from top to bottom.
 * 
 * Given an integer target, return true if target is in matrix or false otherwise.
 * You must write a solution with O(m + n) time complexity.
 */

#include <iostream>
#include <vector>

using namespace std;

// Approach: Two Pointer (Optimized Search)
// Time Complexity: O(m + n) - We traverse at most m rows and n columns
// Space Complexity: O(1) - Constant extra space is used
bool searchMatrix(const vector<vector<int>>& matrix, int target) {
    if (matrix.empty() || matrix[0].empty()) return false;
    
    int m = matrix.size();
    int n = matrix[0].size();
    
    // Start from the top-right corner of the matrix
    int row = 0;
    int col = n - 1;
    
    // Continue searching while we are within the matrix boundaries
    while (row < m && col >= 0) {
        // If the current element is the target, we found it
        if (matrix[row][col] == target) {
            return true;
        }
        // If the target is greater than the current element, it cannot be in the current column
        // (since column is sorted), so we move down to the next row
        else if (target > matrix[row][col]) {
            row++;
        }
        // If the target is smaller than the current element, it cannot be in the current row
        // (since row is sorted), so we move left to the previous column
        else {
            col--;
        }
    }
    
    return false;
}

// Driver code to test the implementation
int main() {
    vector<vector<int>> matrix = {
        {1,   4,  7, 11, 15},
        {2,   5,  8, 12, 19},
        {3,   6,  9, 16, 22},
        {10, 13, 14, 17, 24},
        {18, 21, 23, 26, 30}
    };
    
    int target1 = 5;
    int target2 = 20;
    
    cout << "Matrix:" << endl;
    for (const auto& row : matrix) {
        for (int val : row) {
            cout << val << "\t";
        }
        cout << endl;
    }
    cout << endl;
    
    cout << "Target " << target1 << (searchMatrix(matrix, target1) ? " is" : " is NOT") << " found in the matrix." << endl;
    cout << "Target " << target2 << (searchMatrix(matrix, target2) ? " is" : " is NOT") << " found in the matrix." << endl;
    
    return 0;
}
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int r = 0,c = n-1;
        while(c>=0 && r<=m-1){
            if (target==matrix[r][c]){
                return true;
            }else if(target>matrix[r][c]){
                r++;
            }else{
                c--;
            }
        }
        return false;
    }
};