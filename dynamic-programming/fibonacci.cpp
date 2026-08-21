/*
 * Problem: Fibonacci Number
 * Description: The Fibonacci numbers, commonly denoted F(n) form a sequence, called the Fibonacci sequence, 
 * such that each number is the sum of the two preceding ones, starting from 0 and 1. 
 * That is, F(0) = 0, F(1) = 1, and F(n) = F(n - 1) + F(n - 2) for n > 1.
 * Given n, calculate F(n).
 */

#include <iostream>
#include <vector>

using namespace std;

// Approach 1: Top-Down Dynamic Programming (Memoization)
// Time Complexity: O(n), Space Complexity: O(n) for memoization array + O(n) for recursion stack
int fibonacciMemoization(int n, vector<int>& memo) {
    // Base cases: F(0) = 0, F(1) = 1
    if (n <= 1) return n;

    // Return the cached value if it has already been computed
    if (memo[n] != -1) return memo[n];

    // Compute and store the result in the memoization array
    return memo[n] = fibonacciMemoization(n - 1, memo) + fibonacciMemoization(n - 2, memo);
}

// Approach 2: Bottom-Up Dynamic Programming (Tabulation)
// Time Complexity: O(n), Space Complexity: O(n) for the dp array
int fibonacciTabulation(int n) {
    // Handle base cases to prevent out-of-bounds errors on dp array
    if (n <= 1) return n;

    vector<int> dp(n + 1);

    // Initialize the base cases
    dp[0] = 0;
    dp[1] = 1;

    // Iteratively build up the solutions for larger subproblems
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}

// Driver code to test the implementations
int main() {
    int n = 10;
    
    cout << "Testing Fibonacci for n = " << n << "\n" << endl;

    // Test Memoization approach
    // Initialize memoization array with -1 to indicate uncomputed values
    vector<int> memo(n + 1, -1);
    cout << "Fibonacci(" << n << ") using Memoization: " << fibonacciMemoization(n, memo) << endl;

    // Test Tabulation approach
    cout << "Fibonacci(" << n << ") using Tabulation: " << fibonacciTabulation(n) << endl;

    return 0;
}