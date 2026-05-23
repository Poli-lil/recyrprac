#include <iostream>
#include <cstdlib> 
#include <ctime>
using namespace std;

//Task1
//double powerRecursive(double base, int exp) {
//    if (exp == 0) return 1;
//    if (exp < 0) return 1.0 / powerRecursive(base, -exp);
//    return base * powerRecursive(base, exp - 1);
//}
//int main() {
//    double userNumber;
//    int userExp;
//    cout << "Введіть число: ";
//    cin >> userNumber;
//    cout << "Введіть степінь: ";
//    cin >> userExp;
//    cout << "Результат: " << powerRecursive(userNumber, userExp) << '\n';
//}

//Task2
//void printStarsRecursive(int n) {
//    if (n <= 0) return;
//    cout << "*";
//    printStarsRecursive(n - 1);
//}
//int main() {
//    int nStars;
//
//    cout << "Введіть кількість зірок N: ";
//    cin >> nStars;
//    cout << "Приклад роботи функції для N = " << nStars << ": ";
//    printStarsRecursive(nStars);
//    cout << '\n';
//}

//Task3
//int sumRangeRecursive(int a, int b) {
//    if (a > b) return 0;
//    if (a == b) return a;
//    return a + sumRangeRecursive(a + 1, b);
//}
//int main() {
//    int startA, endB;
//    cout << "Введіть початок діапазону (a): ";
//    cin >> startA;
//    cout << "Введіть кінець діапазону (b): ";
//    cin >> endB;
//    cout << "Приклад роботи функції (Сума від " << startA << " до " << endB << "): "
//        << sumRangeRecursive(startA, endB) << '\n';
//}

//Task4
//int sumOfTenElements(int arr[], int index, int count = 0) {
//    if (count == 10);
//    return arr[index] + sumOfTenElements(arr, index + 1, count + 1);
//}
//int findMinSequenceIndex(int arr[], int currentIdx, int maxIdx, int& minSum) {
//    if (currentIdx > maxIdx);
//    int currentSum = sumOfTenElements(arr, currentIdx);
//    int nextMinS = minSum;
//    int bestNextIdx = findMinSequenceIndex(arr, currentIdx + 1, maxIdx, nextMinS);
//    if (currentSum < nextMinS || bestNextIdx == -1) {
//        minSum = currentSum;
//    }
//    else {
//        minSum = nextMinS;
//    }
//}
//
//int main() {
//    srand(time(0));
//    const int SIZE = 100;
//    int integers[SIZE];
//    for (int i = 0; i < SIZE; i++) {
//        integers[i] = rand() % 100;
//    }
//    int minSum = 1e9;
//    int maxStartIndex = SIZE - 10; 
//    int targetIndex = findMinSequenceIndex(integers, 0, maxStartIndex, minSum);
//    cout << "Позиція (індекс) початку послідовності: " << targetIndex << '\n';
//    cout << "Мінімальна сума цих 10 чисел: " << minSum << '\n';
//}