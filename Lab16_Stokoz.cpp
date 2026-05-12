// Lab16_Stokoz.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include "windows.h"

using namespace std;

class Customer {

    string surname;
    string name;
    string patronymic;
    string address;
    string phone;
    long long cardnumber;
    long long bankaccount;

public:

    string get_surname()
    {
        return surname;
    }

    long long get_cardnumber()
    {
        return cardnumber;
    }

    void set_surname(string s)
    {
        surname = s;
    }

    void set_name(string n)
    {
        name = n;
    }

    void set_patronymic(string p)
    {
        patronymic = p;
    }

    void set_address(string a)
    {
        address = a;
    }

    void set_phone(string ph)
    {
        phone = ph;
    }

    void set_cardnumber(long long cn)
    {
        cardnumber = cn;
    }

    void set_bankaccount(long long ba)
    {
        bankaccount = ba;
    }

    void show()
    {
        cout << surname << " "
            << name << " "
            << patronymic << " "
            << address << " "
            << phone << " "
            << cardnumber << " "
            << bankaccount << endl;
    }
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int N;

    cout << "Введіть кількість покупців: ";
    cin >> N;

    Customer* customers = new Customer[N];

    string surname;
    string name;
    string patronymic;
    string address;
    string phone;

    long long cardnumber;
    long long bankaccount;

    for (int i = 0; i < N; i++)
    {
        cout << "Введіть прізвище: " << endl;
        cin >> surname;
        customers[i].set_surname(surname);

        cout << "Введіть ім'я: " << endl;
        cin >> name;
        customers[i].set_name(name);

        cout << "Введіть по батькові: " << endl;
        cin >> patronymic;
        customers[i].set_patronymic(patronymic);

        cout << "Введіть адресу: " << endl;
        cin >> address;
        customers[i].set_address(address);

        cout << "Введіть телефон: " << endl;
        cin >> phone;
        customers[i].set_phone(phone);

        cout << "Введіть номер кредитної картки: " << endl;
        cin >> cardnumber;
        customers[i].set_cardnumber(cardnumber);

        cout << "Введіть номер банківського рахунку: " << endl;
        cin >> bankaccount;
        customers[i].set_bankaccount(bankaccount);
    }

    for (int i = 0; i < N - 1; i++)
    {
        for (int j = 0; j < N - i - 1; j++)
        {
            if (customers[j].get_surname() > customers[j + 1].get_surname())
            {
                Customer temp = customers[j];
                customers[j] = customers[j + 1];
                customers[j + 1] = temp;
            }
        }
    }

    cout << "Список покупців в алфавітному порядку:" << endl;

    for (int i = 0; i < N; i++)
    {
        customers[i].show();
    }

    long long mincard;
    long long maxcard;

    cout << "Введіть початок інтервалу: ";
    cin >> mincard;

    cout << "Введіть кінець інтервалу: ";
    cin >> maxcard;

    cout << "Покупці, номер кредитної картки яких знаходиться в заданому інтервалі:" << endl;

    for (int i = 0; i < N; i++)
    {
        if (customers[i].get_cardnumber() >= mincard &&
            customers[i].get_cardnumber() <= maxcard)
        {
            customers[i].show();
        }
    }

    return 0;
}