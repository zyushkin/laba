#include <iostream>

using namespace std;

int main() {
    int a, b;

    // Ввод значений переменных
    cout << "Введите значение a: ";
    cin >> a;
    cout << "Введите значение b: ";
    cin >> b;

    // Создание указателей на переменные a и b
    int *ptrA = &a;
    int *ptrB = &b;

    cout << "\nДо обмена:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    // Обмен значений через указатели
    int temp = *ptrA;
    *ptrA = *ptrB;
    *ptrB = temp;

    cout << "\nПосле обмена:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    // Определение максимальной переменной и увеличение её в 2 раза через указатель
    int *ptrMax;
    if (*ptrA > *ptrB) {
        ptrMax = ptrA;
    } else {
        ptrMax = ptrB;
    }

    *ptrMax *= 2;

    cout << "\nПосле увеличения максимального значения в 2 раза:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}
