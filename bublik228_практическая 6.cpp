#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "количество дней в месяце от 1 до 31: " << endl;
    cin >> N;

    while (N <= 0 || N > 31) {
        cout << "нет нельзя так";
        cin >> N;
    }

    double temperatures[31];


    for (int i = 0; i < N; i++) {
        cout << "Средняя температура за день " << i + 1 << ": ";
        cin >> temperatures[i];
    }

    cout << "\nТемпературы в этом месяце: ";
    for (int i = 0; i < N; i++) {
        cout << temperatures[i] << " ";
    }

    double max = temperatures[0];
    double min = temperatures[0];
    double summa = 0;
    int bublik = 0;

    for (int i = 0; i < N; i++) {
        if (temperatures[i] > max) {
            max = temperatures[i];
        }

        if (temperatures[i] < min) {
            min = temperatures[i];
        }

        summa = summa + temperatures[i];

        if (temperatures[i] < 0) {
            bublik++;
        }
    }

    double average = summa / N;


    cout << "\nСамая высокая температура: " << max;
    cout << "\nСамая низкая температура: " << min;
    cout << "\nСредняя температура за месяц: " << average;
    cout << "\nКоличество дней ниже нуля: " << bublik << endl;

    return 0;
}
