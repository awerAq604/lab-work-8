#include <iostream>
using namespace std;

void restock(int a[][4], int rows) {
    for (int j = 0; j < 4; j++) {
        int sum = 0;
        for (int i = 0; i < rows; i++) {
            sum += a[i][j];
        }

        if (sum < 80) {
            for (int i = 0; i < rows; i++) {
                a[i][j] += 10;
                if (a[i][j] > 100) {
                    a[i][j] = 100;
                }
            }
        }
    }
}

int main() {
    const int rows = 4;
    int stock[rows][4];

    cout << "Enter stock for 4 warehouses and 4 products:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            if (!(cin >> stock[i][j]) || stock[i][j] < 0 || stock[i][j] > 100) {
                cout << "Invalid stock value\n";
                return 1;
            }
        }
    }

    restock(stock, rows);

    cout << "Updated stock:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cout << stock[i][j] << ' ';
        }
        cout << '\n';
    }

    return 0;
}
