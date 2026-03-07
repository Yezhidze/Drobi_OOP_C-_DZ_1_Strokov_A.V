//Задание №1.
/*Реализуйте класс Дробь.Необходимо хранить числитель
и знаменатель в качестве переменных - членов.Реализуйте
функции - члены для ввода данных в переменные - члены,
для выполнения арифметических операций(сложение,
    вычитание, умножение, деление, и т.д.).*/
#include <iostream>
using namespace std;

void calculation();
void printFraction() {};

void (*print)() { printFraction };

class Fraction
{
public:
    int ch_a{};
    int zn_b{};
    bool result{};
    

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

    bool operator==(const Fraction& other1) const
    {
        bool result{};
        int zn{};

        if (zn_b != other1.zn_b)
        {
            zn = zn_b * other1.zn_b;
        }
        if (this->ch_a == other1.ch_a)
            {
                result = true;
            }
            else
                result = false;

        return result;
    }
    bool operator!=(const Fraction& other1) const
    {
        bool result{};
        int zn{};

        if (zn_b != other1.zn_b)
        {
            zn = zn_b * other1.zn_b;
        }
        if (this->ch_a != other1.ch_a)
        {
            result = true;
        }
        else
            result = false;

        return result;
    }
    bool operator>=(const Fraction& other1) const
    {
        bool result{};
        int zn{};

        if (zn_b != other1.zn_b)
        {
            zn = zn_b * other1.zn_b;
        }
        if (this->ch_a >= other1.ch_a)
        {
            result = true;
        }
        else
            result = false;

        return result;
    }
    bool operator<=(const Fraction& other1) const
    {
        bool result{};
        int zn{};

        if (zn_b != other1.zn_b)
        {
            zn = zn_b * other1.zn_b;
        }
        if (this->ch_a <= other1.ch_a)
        {
            result = true;
        }
        else
            result = false;

        return result;
    }
    bool operator>(const Fraction& other1) const
    {
        bool result{};
        int zn{};

        if (zn_b != other1.zn_b)
        {
            zn = zn_b * other1.zn_b;
        }
        if (this->ch_a > other1.ch_a)
        {
            result = true;
        }
        else
            result = false;

        return result;
    }
    bool operator<(const Fraction& other1) const
    {
        bool result{};
        int zn{};

        if (zn_b != other1.zn_b)
        {
            zn = zn_b * other1.zn_b;
        }
        if (this->ch_a < other1.ch_a)
        {
            result = true;
        }
        else
            result = false;

        return result;
    }

    int getCh_a() const { return ch_a; }
    int getZn_b() const { return zn_b; }

    void output()
    {
        print();
    }
};




int main()
{
    setlocale(LC_ALL, "ru");

    /*Fraction drob65;
    drob65.inputFraction();
    drob65.output();*/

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

    bool a = drob1 == drob2;
    cout << drob1.getCh_a() << "/" << drob1.getZn_b() << " == " << drob2.getCh_a() <<"/" << drob2.getZn_b() << " = " << boolalpha << a << endl;

    bool b = drob1 != drob2;
    cout << drob1.getCh_a() << "/" << drob1.getZn_b() << " != " << drob2.getCh_a() << "/" << drob2.getZn_b() << " = " << boolalpha << b << endl;

    bool c = drob1 >= drob2;
    cout << drob1.getCh_a() << "/" << drob1.getZn_b() << " >= " << drob2.getCh_a() << "/" << drob2.getZn_b() << " = " << boolalpha << c << endl;

    bool d = drob1 <= drob2;
    cout << drob1.getCh_a() << "/" << drob1.getZn_b() << " <= " << drob2.getCh_a() << "/" << drob2.getZn_b() << " = " << boolalpha << d << endl;

    bool e = drob1 > drob2;
    cout << drob1.getCh_a() << "/" << drob1.getZn_b() << " > " << drob2.getCh_a() << "/" << drob2.getZn_b() << " = " << boolalpha << e << endl;

    bool f = drob1 < drob2;
    cout << drob1.getCh_a() << "/" << drob1.getZn_b() << " < " << drob2.getCh_a() << "/" << drob2.getZn_b() << " = " << boolalpha << f << endl;

}

