#include <iostream>
#include <windows.h>

using namespace std;

void firstTask();
void secondTask();
void thirdTask();
void fourTask();
void fiveTask();

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // fiveTask();
    // fourTask();
    // thirdTask();
    // secondTask();
    // firstTask();
    return 0;
}

void firstTask() {
    int value;
    int* ptr = &value;
    *ptr = 100;
    int* ptr2 = ptr;
    *ptr2 = 200;

    cout << "Адрес переменной value: " << &value << endl;
    cout << "Значение указателя ptr: " << ptr << endl;
    cout << "Значение указателя ptr2: " << ptr2 << endl;
    cout << endl;

    cout << "Значение переменной value: " << value << endl;
    cout << "Значение через *ptr: " << *ptr << endl;
    cout << "Значение через *ptr2: " << *ptr2 << endl;
}


double triangleArea(double *side, double *height) {
    return (*side * *height) / 2.0;
}


void secondTask() {
    double sideIn;
    double heightIn;

    cout << "Введите длину стороны треугольника:";
    cin >> sideIn;

    cout << "Введите длину высоту треугольника:";
    cin >> heightIn;

    double *height = &heightIn;
    double *side = &sideIn;
    cout <<triangleArea(side, height);
}

int& maxRef(int& a, int& b, int& c) {
    if (a >= b && a >= c) {
        return a;
    } else if (b >= a && b >= c) {
        return b;
    } else {
        return c;
    }
}


void thirdTask() {
    int x, y, z;

    cout << "Введите три числа: ";
    cin >> x >> y >> z;

    cout << "Исходные значения:" << x << " " << y << " " << z << endl;

    // Вычисляем среднее значение
    double average = (x + y + z) / 3.0;

    // Получаем ссылку на максимальный элемент и изменяем его значение
    maxRef(x, y, z) = average;

    cout << "После замены максимального на среднее:" << x << " " << y << " "<< z << endl;
    cout << "Среднее значение было: " << average << endl;

}

int* maxPtr(int* a, int* b, int* c) {
    if (*a >= *b && *a >= *c) {
        return a;
    } else if (*b >= *a && *b >= *c) {
        return b;
    } else {
        return c;
    }
}

void fourTask() {
    int a, b, c;

    cout << "Введите три числа: ";
    cin >> a >> b >> c;

    cout << "Исходные значения:" << a << " " << b << " " << c << endl;

    double average = (a + b + c) / 3.0;
    int* maxPointer = maxPtr(&a, &b, &c);

    *maxPointer = average;

    cout << "После замены максимального на среднее:" << a << " " << b << " " << c << endl;
    cout << "Среднее значение было: " << average << endl;
}


int& findMaxRef(int arr[], int size) {
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }
    return arr[maxIndex];
}


int& findMinRef(int arr[], int size) {
    int minIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }
    return arr[minIndex];
}


void fiveTask() {
    const int SIZE = 10;
    int arr[SIZE];

    cout << "Введите " << SIZE << " элементов массива:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }

    cout << "\nИсходный массив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int& maxRef = findMaxRef(arr, SIZE);
    int& minRef = findMinRef(arr, SIZE);

    cout << "Максимальный элемент: " << maxRef << endl;
    cout << "Минимальный элемент: " << minRef << endl;


    int temp = maxRef;
    maxRef = minRef;
    minRef = temp;


    cout << "\nМассив после обмена max и min: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Теперь максимальный элемент: " << findMaxRef(arr, SIZE) << endl;
    cout << "Теперь минимальный элемент: " << findMinRef(arr, SIZE) << endl;
}