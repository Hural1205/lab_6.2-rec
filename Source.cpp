#include <iostream>
#include <iomanip>
using namespace std;

// Рекурсивне формування масиву
void createArray(int a[], int n, int i = 0) {
    if (i >= n) return;
    cout << "a[" << i << "] = ";
    cin >> a[i];
    createArray(a, n, i + 1);
}

// Рекурсивне форматоване виведення масиву
void printArray(const int a[], int n, int i = 0) {
    if (i >= n) {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    printArray(a, n, i + 1);
}

// Рекурсивна функція, яка обчислює кількість непарних елементів
int countOdd(const int a[], int n, int i = 0) {
    if (i >= n) return 0;
    return (a[i] % 2 != 0) + countOdd(a, n, i + 1);
}

// Головна програма
int main() {
    int n;
    cout << "Vvedit rozmir masyvu: ";
    cin >> n;

    int* a = new int[n];

    cout << "\n--- Vvedennya elementiv masyvu ---\n";
    createArray(a, n);

    cout << "\n--- Masyv ---\n";
    printArray(a, n);

    int oddCount = countOdd(a, n);

    cout << "\nKilkist neparnykh elementiv: " << oddCount << endl;

    cout << "\n--- Masyv (pislya vykonannya diy, vin ne zminyuvavsya) ---\n";
    printArray(a, n);

    delete[] a;
    return 0;
}
