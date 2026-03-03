#include <iostream>
#include <string>

using namespace std;

int main()
{
    system("chcp 1251>null");

    string input;
    int nominal = 0;
    string person;

    cout << "Введіть номінал (20, 50, 100, 200, 500) або прізвище: ";
    cin >> input;
    if (input == "20" || input == "Франко")
    {
        nominal = 20;
        person = "Іван Франко";
    }
    else if (input == "50" || input == "Грушевський")
    {
        nominal = 50;
        person = "Михайло Грушевський";
    }
    else if (input == "100" || input == "Шевченко")
    {
        nominal = 100;
        person = "Тарас Шевченко";
    }
    else if (input == "200" || input == "Українка")
    {
        nominal = 200;
        person = "Леся Українка";
    }
    else if (input == "500" || input == "Сковорода")
    {
        nominal = 500;
        person = "Григорій Сковорода";
    }
    else
    {
        cout << "Невірне введення!" << endl;
        return 0;
    }
    cout << "Номінал: " << nominal << " грн (" << person << ")" << endl;

    return 0;
}