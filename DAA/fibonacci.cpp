/*
Assignment 1 (DAA)
Program to calculate Fibonacci numbers using:
1) Recursive Method
2) Iterative (Non-Recursive) Method
*/

#include <iostream>
using namespace std;

// Recursive Fibonacci
// Time: O(2^n), Space: O(n)
int fibRecursive(int n) {
    if (n <= 1)
        return n;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// Iterative Fibonacci
// Time: O(n), Space: O(1)
int fibIterative(int n) {
    if (n <= 1)
        return n;

    int a = 0, b = 1, next;
    for (int i = 2; i <= n; i++) {
        next = a + b;
        a = b;
        b = next;
    }
    return b;
}

int main() {
    int choice, n;

    while (true) {
        cout << "\n--- Fibonacci Menu ---\n";
        cout << "1. Recursive Fibonacci\n";
        cout << "2. Iterative Fibonacci\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 3) {
            cout << "Program Ended.\n";
            break;
        }

        cout << "Enter n: ";
        cin >> n;

        if (choice == 1) {
            cout << "Result (Recursive): " << fibRecursive(n) << endl;
            cout << "Time Complexity: O(2^n)\nSpace Complexity: O(n)\n";
        }
        else if (choice == 2) {
            cout << "Result (Iterative): " << fibIterative(n) << endl;
            cout << "Time Complexity: O(n)\nSpace Complexity: O(1)\n";
        }
        else {
            cout << "Invalid Choice!\n";
        }
    }
    return 0;
}
