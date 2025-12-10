#include <iostream>
using namespace std;

const int MAXN = 50;

// Функція введення масиву
void inputArray(double A[], int &N) {
    cout << "Введіть розмір масиву (2..50): ";
    cin >> N;

    while (N < 2 || N > 50) {
        cout << "Помилка! Введіть N у межах 2..50: ";
        cin >> N;
    }

    cout << "Введіть " << N << " елементів масиву:\n";
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
}


// Функція виведення масиву

void printArray(const double A[], int N) {
    for (int i = 0; i < N; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}


// Завдання 1 – Array14
// Вивести спочатку елементи з парними номерами, потім з непарними
// Номерація у задачі: A1, A2 ... (тобто людська), у масиві – індекси з 0

void task1() {
    double A[MAXN];
    int N;

    inputArray(A, N);   // Ввід масиву

    cout << "Початковий масив: ";
    printArray(A, N);

    cout << "Елементи з парними номерами: ";
    for (int i = 1; i < N; i += 2)   // індекси 1,3,5... → номери 2,4,6
        cout << A[i] << " ";
    cout << endl;

    cout << "Елементи з непарними номерами: ";
    for (int i = 0; i < N; i += 2)   // індекси 0,2,4... → номери 1,3,5
        cout << A[i] << " ";
    cout << endl;
}


// Завдання 2 – Array67
// Збільшити всі непарні числа на значення останнього непарного

void task2() {
    int N;
    int A[MAXN];

    // Ввід масиву
    cout << "Введіть розмір масиву (2..50): ";
    cin >> N;
    cout << "Введіть " << N << " цілих елементів:\n";
    for (int i = 0; i < N; i++)
        cin >> A[i];

    cout << "Початковий масив: ";
    for (int i = 0; i < N; i++) cout << A[i] << " ";
    cout << endl;

    // Знаходимо останнє непарне число
    int lastOdd = 0;
    bool hasOdd = false;

    for (int i = 0; i < N; i++) {
        if (A[i] % 2 != 0) { 
            lastOdd = A[i];
            hasOdd = true;
        }
    }

    // Якщо непарних немає — залишаємо масив без змін
    if (hasOdd) {
        for (int i = 0; i < N; i++) {
            if (A[i] % 2 != 0)
                A[i] += lastOdd;
        }
    }

    cout << "Змінений масив: ";
    for (int i = 0; i < N; i++)
        cout << A[i] << " ";
    cout << endl;
}


// Головна функція – меню вибору завдань

int main() {
    setlocale(0, "");

    while (true) {
        cout << "\n=== МЕНЮ ===\n";
        cout << "1 – Завдання 1 (Array14)\n";
        cout << "2 – Завдання 2 (Array67)\n";
        cout << "0 – Вихід\n";
        cout << "Ваш вибір: ";

        int choice;
        cin >> choice;

        switch (choice) {
            case 1: task1(); break;
            case 2: task2(); break;
            case 0: return 0;
            default: cout << "Невірний вибір!\n";
        }
    }
}
