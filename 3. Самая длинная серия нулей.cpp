#include <iostream>
using namespace std;

int maxEmptyRun(const int a[], int n) {
    int current = 0, longest = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            current++;
            if (current > longest) {
                longest = current;
            }
        } else {
            current = 0;
        }
    }
    return longest;
}

int countZeros(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int stock[100], n;

    cout << "Enter the number of products (1-100): ";
    if (!(cin >> n) || n < 1 || n > 100) {
        cout << "Invalid size\n";
        return 1;
    }

    cout << "Enter stock values (0-100): ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> stock[i]) || stock[i] < 0 || stock[i] > 100) {
            cout << "Invalid stock value\n";
            return 1;
        }
    }

    cout << "Longest run of zeros: " << maxEmptyRun(stock, n) << '\n';
    cout << "Total zeros: " << countZeros(stock, n) << '\n';
    return 0;
}
