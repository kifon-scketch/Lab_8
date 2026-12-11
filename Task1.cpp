#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cout << "Введите количество сеансов (не менее 2): ";
    cin >> n;

    if (n < 2) {
        cout << "Нужно минимум 2 сеанса для поиска пары." << endl;
        return 0;
    }

    vector<int> a(n);
    cout << "Введите длительности сеансов (0..100): ";
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int totalTime = 0;
    int over60Count = 0;

    for (int i = 0; i < n; ++i) { // это считает общее время и число сеансов дольше 60 мин
        totalTime += a[i];
        if (a[i] > 60) {
            over60Count++;
        }
    }

    int maxPairSum = a[0] + a[1]; // это ищет максимальную сумму двух соседних сеансов
    int firstIndex = 0;

    for (int i = 1; i < n - 1; ++i) {
        int currentSum = a[i] + a[i + 1];
        if (currentSum > maxPairSum) {    // строгое неравенство (>), чтобы сохранить индекс ПЕРВОЙ такой пары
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
