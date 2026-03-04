//Задание №1.
/*Реализуйте класс Дробь.Необходимо хранить числитель
и знаменатель в качестве переменных - членов.Реализуйте
функции - члены для ввода данных в переменные - члены,
для выполнения арифметических операций(сложение,
    вычитание, умножение, деление, и т.д.).*/
#include <iostream>
using namespace std;

void calculation();

class Fraction
{
public:
    int ch_a{};
    int zn_b{};

    Fraction() {};
    Fraction(int ch_a, int zn_b)
    {
        this->ch_a = ch_a;
        this->zn_b = zn_b;
    };

    void inputFraction()
    {
        cout << "Введите дробь" << endl;
        cout << "Числитель: ";
        cin >> ch_a;
        cout << "Знаменатель: ";
        cin >> zn_b;
    }
    void printFraction()
    {
        cout << "Результат: " << ch_a << " / " << zn_b << "\n" << endl;
    }

    Fraction operator+(const Fraction& other1)
    {
        int ch{};
        int zn{};

        if(zn_b != other1.zn_b)
        {
            ch = (ch_a * other1.zn_b) + (zn_b * other1.ch_a);
            zn = zn_b * other1.zn_b;

            cout << ch_a << " * " << other1.zn_b << " + "
                << zn_b << " * " << other1.ch_a <<
                "\n---------------\n    " << zn_b << " * " << other1.zn_b << "\n" << endl;
        }
        else if (zn_b == other1.zn_b)
        {
            ch = ch_a + other1.ch_a;
            zn = zn_b;

            cout << ch_a << " + " << other1.ch_a <<
                "\n-----\n " << zn_b << "\n" << endl;
        }

        return Fraction{ ch, zn};
    }

    Fraction operator-(const Fraction& other1)
    {
        int ch{};
        int zn{};

        if(zn_b != other1.zn_b)
        {
            ch = (ch_a * other1.zn_b) - (zn_b * other1.ch_a);
            zn = zn_b * other1.zn_b;

            cout << ch_a << " * " << other1.zn_b << " - "
                << zn_b << " * " << other1.ch_a <<
                "\n---------------\n    " << zn_b << " * " << other1.zn_b << "\n" << endl;
        }
        else if (zn_b == other1.zn_b)
        {
            ch = ch_a - other1.ch_a;
            zn = zn_b;

            cout << ch_a << " - " << other1.ch_a <<
                "\n-----\n " << zn_b << "\n" << endl;
        }

        return Fraction{ ch, zn};
    }

    Fraction operator*(const Fraction& other1)
    {
        int ch{};
        int zn{};

        ch = ch_a * other1.ch_a;
        zn = zn_b * other1.zn_b;

        cout << ch_a << " * " << other1.ch_a << "\n------\n"
            << zn_b << " * " << other1.zn_b << "\n" << endl;

        return Fraction{ ch, zn};
    }

    Fraction operator/(const Fraction& other1)
    {
        int ch{};
        int zn{};

        ch = ch_a * other1.zn_b;
        zn = zn_b * other1.ch_a;

        cout << ch_a << " * " << other1.zn_b << "\n------\n"
            << zn_b << " * " << other1.ch_a << "\n" << endl;

        return Fraction{ ch, zn};
    }
};

int main()
{
    setlocale(LC_ALL, "ru");

    calculation();

    /*Fraction drob3{ drob1 + drob2 };
    drob3.printFraction();

    Fraction drob4{ drob1 - drob2 };
    drob4.printFraction();

    Fraction drob5{ drob1 * drob2 };
    drob5.printFraction();

    Fraction drob6{ drob1 / drob2 };
    drob6.printFraction();*/
    

    return 0;
}

void calculation()
{
    char op{};
    bool check{ true };
    while (check)
    {
        cout << "Введите оператор (доступные: +,-,*,/): ";
        cin >> op;
        if (op == '+' || op == '-' || op == '*' || op == '/')
            check = false;
        else
        {
            cout << "Вы ввели неверный оператор... Попробуйте снова." << endl;
            check = true;
        }
    }

    Fraction drob1;
    drob1.inputFraction();

    Fraction drob2;
    drob2.inputFraction();

    Fraction drob3;

    check = true;
    while (check)
    {
        switch (op)
        {
        case '+':
            drob3 = drob1 + drob2;
            check = false;
            break;
        case '-':
            drob3 = drob1 - drob2;
            check = false;
            break;
        case '*':
            drob3 = drob1 * drob2;
            check = false;
            break;
        case '/':
            drob3 = drob1 / drob2;
            check = false;
            break;
        default:
            cout << "Неверный оператор!" << endl;
            check = true;
        }
    }

    drob3.printFraction();
}

