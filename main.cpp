#include <iostream>

using namespace std;

int main() {
    const int N = 10; // Константа N > 2
    double Z[N];
    double Q[N]; // Максимальный размер Q = N-1 (если первый элемент в интервале)
    int qSize = 0; // Фактический размер массива Q

    // Ввод N чисел с клавиатуры
    cout << "Введите " << N << " чисел:" << endl;
    for (int i = 0; i < N; i++) {
        cout << "Z[" << i << "] = ";
        cin >> Z[i];
    }

    // Поиск первого числа, принадлежащего отрезку (-3;7)
    int firstInRangeIndex = -1;
    for (int i = 0; i < N; i++) {
        if (Z[i] > -3 && Z[i] < 7) {
            firstInRangeIndex = i;
            break;
        }
    }

    // Если найдено число в интервале
    if (firstInRangeIndex != -1) {
        // Переписываем все числа ДО найденного в массив Q
        for (int i = 0; i < firstInRangeIndex; i++) {
            Q[qSize++] = Z[i];
        }

        // Если найденное число отрицательное, меняем его местами с предпоследним
        if (Z[firstInRangeIndex] < 0) {
            if (N >= 2) { // Проверяем, что есть предпоследний элемент
                double temp = Z[firstInRangeIndex];
                Z[firstInRangeIndex] = Z[N - 2];
                Z[N - 2] = temp;
                cout << "\nЧисло " << temp << " было отрицательным и обменялось местами с предпоследним элементом." << endl;
            }
        }
    } else {
        cout << "\nВ массиве Z нет чисел из интервала (-3;7)." << endl;
    }

    // Вывод массива Z
    cout << "\nМассив Z:" << endl;
    for (int i = 0; i < N; i++) {
        cout << "Z[" << i << "] = " << Z[i] << endl;
    }

    // Вывод массива Q
    cout << "\nМассив Q (элементы до первого числа из интервала (-3;7)):" << endl;
    if (qSize > 0) {
        for (int i = 0; i < qSize; i++) {
            cout << "Q[" << i << "] = " << Q[i] << endl;
        }
    } else {
        cout << "Массив Q пуст." << endl;
    }

    return 0;
}
