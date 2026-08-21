/*
 * Problem: Search a 2D Matrix
 * Description: You are given an m x n integer matrix with the following two properties:
 * 1. Each row is sorted in non-decreasing order.
 * 2. The first integer of each row is greater than the last integer of the previous row.
 * 
 * Given an integer target, return true if target is in matrix or false otherwise.
 * You must write a solution in O(log(m * n)) time complexity.
 */

#include <iostream>
#include <vector>

using namespace std;

// Helper function to perform binary search on a specific row
// Time Complexity: O(log n), where n is the number of columns
bool binarySearchRow(const vector<vector<int>>& matrix, int target, int row) {
    int n = matrix[row].size();
    int start = 0, end = n - 1;
    
    while (start <= end) {
        int mid = start + (end - start) / 2;
        
        if (target == matrix[row][mid]) {
            return true;
        } else if (target > matrix[row][mid]) {
            start = mid + 1; // Target is in the right half
        } else {
            end = mid - 1; // Target is in the left half
        }
    }
    
    return false;
}

// Main logic to find the target in the 2D matrix
// Time Complexity: O(log m + log n) = O(log(m * n))
// Space Complexity: O(1)
bool searchMatrix(const vector<vector<int>>& matrix, int target) {
    if (matrix.empty() || matrix[0].empty()) return false;
    
    int m = matrix.size();
    int n = matrix[0].size();
    
    int startRow = 0, endRow = m - 1;
    
    // Binary search to find the potential row where the target might exist
    while (startRow <= endRow) {
        int midRow = startRow + (endRow - startRow) / 2;
        
        // Check if the target is within the range of the current row
        if (target >= matrix[midRow][0] && target <= matrix[midRow][n - 1]) {
            return binarySearchRow(matrix, target, midRow);
        } 
        // If target is greater than the largest element of the current row, it must be in a lower row
        else if (target > matrix[midRow][n - 1]) {
            startRow = midRow + 1;
        } 
        // If target is smaller than the smallest element of the current row, it must be in a higher row
        else {
            endRow = midRow - 1;
        }
    } 
    
    return false;
}

// Driver code to test the implementation
int main() {
    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 60}
    };
    
    int target1 = 3;
    int target2 = 13;
    
    cout << "Target " << target1 << (searchMatrix(matrix, target1) ? " is" : " is NOT") << " found in the matrix." << endl;
    cout << "Target " << target2 << (searchMatrix(matrix, target2) ? " is" : " is NOT") << " found in the matrix." << endl;
    
    return 0;
}
