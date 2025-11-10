// months4.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>

using namespace std;

// Перечисление для месяцев
enum class Month {
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

int main() {
    setlocale(LC_ALL, "Rus");  // Для корректного отображения кириллицы
    int input;

    while (true) {
        cout << "Введите номер месяца: ";
        cin >> input;

        // Выход из программы
        if (input == 0) {
            cout << "До свидания!" << endl;
            break;
        }

        // Проверка на корректность ввода (1–12)
        if (input < 1 || input > 12) {
            cout << "Неправильный номер!" << endl;
            continue;
        }

        // Явное приведение типа int → Month
        Month month = static_cast<Month>(input);

        // Обработка через switch-case
        switch (month) {
        case Month::January:
            cout << "Январь" << endl;
            break;
        case Month::February:
            cout << "Февраль" << endl;
            break;
        case Month::March:
            cout << "Март" << endl;
            break;
        case Month::April:
            cout << "Апрель" << endl;
            break;
        case Month::May:
            cout << "Май" << endl;
            break;
        case Month::June:
            cout << "Июнь" << endl;
            break;
        case Month::July:
            cout << "Июль" << endl;
            break;
        case Month::August:
            cout << "Август" << endl;
            break;
        case Month::September:
            cout << "Сентябрь" << endl;
            break;
        case Month::October:
            cout << "Октябрь" << endl;
            break;
        case Month::November:
            cout << "Ноябрь" << endl;
            break;
        case Month::December:
            cout << "Декабрь" << endl;
            break;
        }
    }

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
