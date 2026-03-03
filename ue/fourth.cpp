#include <iostream>
using namespace std;

int main() {

    system("chcp 1251>null");

    const int months = 12;
    double money[months];
    for (int i = 0; i < months; i++) {
        cout << "Введіть прибуток за " << i + 1 << " місяць: ";
        cin >> money[i];
    }

    int a, b;
    cout << "\nВведіть початковий місяць для діапазону (1-12): ";
    cin >> a;
    cout << "Введіть кінцевий місяць для діапазону (1-12): ";
    cin >> b;

    if (a < 1 || b > 12 || a > b) {
        cout << "Неправильний діапазон місяців!" << endl;
        return 1;
    }

    double maxValue = money[a - 1];
    double minValue = money[a - 1];
    int maxMonth = a;
    int minMonth = a;

    for (int i = a - 1; i < b; i++) {
        if (money[i] > maxValue) {
            maxValue = money[i];
            maxMonth = i + 1; 
        }
        if (money[i] < minValue) {
            minValue = money[i];
            minMonth = i + 1;
        }
    }

    cout << "\nМаксимальний прибуток: " << maxValue << " у місяці " << maxMonth << endl;
    cout << "Мінімальний прибуток: " << minValue << " у місяці " << minMonth << endl;

    return 0;
}