#include <iostream>

using namespace std;

int firstOverLimit(const int a[], int n, int limit) {
    int accumulated = 0;

    for (int i = 0; i < n; ++i) {
        accumulated += a[i];
        if (accumulated > limit) {
            return i; // возвращает индекс как только превысили лимит
        }
    }

    return -1; // если прошли весь массив но лимит так и не превышен
}

int main() {
    int a[] = {30, 45, 50, 20, 80};
    int n = 5;
    int limit = 100;

    int index = firstOverLimit(a, n, limit);
    cout << "Индекс превышения лимита: " << index << endl;

    return 0;
}
