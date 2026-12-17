#include <iostream>
using namespace std;

int main() {
    int stock[4][4];
    int warehouseTotal[4] = {0};
    int productTotal[4] = {0};
    bool missing[4] = {false};

    cout << "Enter stock for 4 warehouses and 4 products:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (!(cin >> stock[i][j]) || stock[i][j] < 0 || stock[i][j] > 100) {
                cout << "Invalid stock value\n";
                return 1;
            }

            warehouseTotal[i] += stock[i][j];
            productTotal[j] += stock[i][j];
            if (stock[i][j] == 0) {
                missing[j] = true;
            }
        }
    }

    int minWarehouse = 0;
    for (int i = 1; i < 4; i++) {
        if (warehouseTotal[i] < warehouseTotal[minWarehouse]) {
            minWarehouse = i;
        }
    }

    cout << "Total stock by product:";
    for (int j = 0; j < 4; j++) {
        cout << ' ' << productTotal[j];
    }
    cout << '\n';

    cout << "Warehouse index with lowest total: " << minWarehouse << '\n';
    cout << "Missing product indices:";
    for (int j = 0; j < 4; j++) {
        if (missing[j]) {
            cout << ' ' << j;
        }
    }
    cout << '\n';

    return 0;
}
