#include <iostream>

using namespace std;

int main() {
    const int COMPUTERS = 4;
    const int VISITS = 4;
    int sessions[COMPUTERS][VISITS];

    cout << "Введите длительности сеансов (4 строки по 4 числа):" << endl;
    for (int i = 0; i < COMPUTERS; ++i) {
        for (int j = 0; j < VISITS; ++j) {
            cin >> sessions[i][j];
        }
    }

    int maxSum = -1;
    int bestComputerIndex = 0;

    for (int i = 0; i < COMPUTERS; ++i) {
        int rowSum = 0;
        int over60Count = 0;

        for (int j = 0; j < VISITS; ++j) {
            rowSum += sessions[i][j];
            if (sessions[i][j] > 60) {
                over60Count++;
            }
        }

        cout << "Компьютер " << i + 1 << ": сумма = " << rowSum 
             << ", сеансов > 60 мин = " << over60Count << endl;

        if (rowSum > maxSum) {
            maxSum = rowSum;
            bestComputerIndex = i;
        }
    }

    cout << "Компьютер с наибольшей суммой: №" << bestComputerIndex + 1 
         << " (сумма: " << maxSum << ")" << endl;

    return 0;
}
