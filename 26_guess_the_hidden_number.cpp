#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "Hitesh Dalvi\n";
    srand((unsigned)time(nullptr));
    int t = rand() % 50 + 1, g, n = 0;
    while (true) {
        cout << "Guess 1-50: ";
        if (!(cin >> g)) {
            if (cin.eof()) return 0;
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input\n";
            continue;
        }
        ++n;
        if (g < t) cout << "Too low\n";
        else if (g > t) cout << "Too high\n";
        else break;
    }
    cout << "Won in " << n << " attempts\n";
}
