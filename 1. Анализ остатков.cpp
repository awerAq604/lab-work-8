#include <iostream>
using namespace std;

int main() {
    int stock[100], n;
    int zeros = 0, sum = 0;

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

        sum += stock[i];
        if (stock[i] == 0) {
            zeros++;
        }
    }

    cout << "Empty positions: " << zeros << '\n';
    cout << "Total stock: " << sum << '\n';

    int nonEmpty = n - zeros;
    if (nonEmpty == 0) {
        cout << "All positions are empty\n";
        return 0;
    }

    double average = static_cast<double>(sum) / nonEmpty;
    cout << "Non-empty average: " << average << '\n';

    cout << "Indices below the average:";
    for (int i = 0; i < n; i++) {
        if (stock[i] < average) {
            cout << ' ' << i;
        }
    }
    cout << '\n';

    return 0;
}
