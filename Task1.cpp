#include <iostream>

using namespace std;

int main() {
    const int MAX_N = 1000;
    int a[MAX_N];
    int n;

    cout << "Введите количество сеансов (от 2 до " << MAX_N << "): ";
    cin >> n;

    if (n < 2 || n > MAX_N) {
        cout << "Некорректное количество сеансов." << endl;
        return 0;
    }

    cout << "Введите длительности сеансов (0..100): ";
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int totalTime = 0;
    int over60Count = 0;

    for (int i = 0; i < n; ++i) {
        totalTime += a[i];
        if (a[i] > 60) {
            over60Count++;
        }
    }

    int maxPairSum = a[0] + a[1];
    int firstIndex = 0;

    for (int i = 1; i < n - 1; ++i) {
        int currentSum = a[i] + a[i + 1];
        if (currentSum > maxPairSum) {
            maxPairSum = currentSum;
            firstIndex = i;
        }
    }

    cout << "Суммарное время: " << totalTime << endl;
    cout << "Сеансов дольше 60 мин: " << over60Count << endl;
    cout << "Макс. сумма соседних: " << maxPairSum 
         << " (индекс начала пары: " << firstIndex << ")" << endl;

    return 0;
}


    return 0;
}
