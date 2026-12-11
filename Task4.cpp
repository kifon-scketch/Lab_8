#include <iostream>

using namespace std;

void extendSessions(int a[][4], int rows) {
    for (int i = 0; i < rows; ++i) {
        int sum = 0;
        for (int j = 0; j < 4; ++j) {
            sum += a[i][j];
        }

        if (sum < 180) {
            for (int j = 0; j < 4; ++j) {
                if (a[i][j] > 0 && a[i][j] < 60) {
                    a[i][j] += 10;
                    if (a[i][j] > 60) {
                        a[i][j] = 60;
}

int main() {
    int data[2][4] = {
        {0, 55, 40, 20},
        {60, 60, 50, 30}
    };

    extendSessions(data, 2);

    cout << "Результат после обработки:" << endl;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 4; ++j) {
            cout << data[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
