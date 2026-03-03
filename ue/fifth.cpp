#include <iostream>
using namespace std;

int main() {
    system("chcp 1251>null");

    const int size = 10;
    int arr[size];

    for (int i = 0; i < size; i++) {
        cout << "Введіть елемент " << i << ": ";
        cin >> arr[i];
    }

    int sum = 0; 
    int pair = 1; 

    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) {
            sum += arr[i];
        }
        if (i % 2 == 0) { 
            pair *= arr[i];
        }
    }

    cout << "\nСума від'ємних елементів: " << sum << endl;
    cout << "Добуток елементів з парними номерами: " << pair << endl;

    return 0;
}