#include <cmath>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
void swap_values()
{
    int num1 = 0;
    int num2 = 0;

    std::cout << "num1 = ";
    std::cin >> num1;
    std::cout << "num2 = ";
    std::cin >> num2;

    std::cout << "Начальный num1 = " << num1 << std::endl;
    std::cout << "Начальный num2 = " << num2 << std::endl;

    std::swap(num1, num2);

    std::cout << "Перемещенный num1 = " << num1 << std::endl;
    std::cout << "Перемещенный num2 = " << num2 << std::endl;
}
void num_to_char()
{
    int num = 0;

    std::cout << "num = ";
    std::cin >> num;

    std::cout << (char)num << std::endl;
}
void odd_num()
{
    int num = 0;

    std::cout << "num = ";
    std::cin >> num;

    num % 2 == 0 ? std::cout << "Четное" << std::endl : std::cout << "Нечетное" << std::endl;
}
void palindrom()
{
    int num = 0;

    std::cout << "num = ";
    std::cin >> num;

    int first = num / 1000;
    int second = (num / 100) % 10;
    int third = (num / 10) % 10;
    int last = num % 10;

    if (first == last && second == third)
    {
        std::cout << "Палиндром" << std::endl;
    }
    else
    {
        std::cout << "Не палиндром" << std::endl;
    }
}
void month()
{
    int month = 0;

    std::cout << "Введите месяц (1-12): ";
    std::cin >> month;

    switch (month)
    {
        case 1:  std::cout << "Январь" << std::endl; break;
        case 2:  std::cout << "Февраль" << std::endl; break;
        case 3:  std::cout << "Март" << std::endl; break;
        case 4:  std::cout << "Апрель" << std::endl; break;
        case 5:  std::cout << "Май" << std::endl; break;
        case 6:  std::cout << "Июнь" << std::endl; break;
        case 7:  std::cout << "Июль" << std::endl; break;
        case 8:  std::cout << "Август" << std::endl; break;
        case 9:  std::cout << "Сентябрь" << std::endl; break;
        case 10: std::cout << "Октябрь" << std::endl; break;
        case 11: std::cout << "Ноябрь" << std::endl; break;
        case 12: std::cout << "Декабрь" << std::endl; break;
        default: std::cout << "Некорректный ввод месяца" << std::endl; break;
    }
}
void month_season()
{
    int month = 0;

    std::cout << "Введите месяц (1-12): ";
    std::cin >> month;

    switch (month)
    {
        case 12:
        case 1:
        case 2:  std::cout << "Зима" << std::endl; break;
        case 3:
        case 4:
        case 5:  std::cout << "Весна" << std::endl; break;
        case 6:
        case 7:
        case 8:  std::cout << "Лето" << std::endl; break;
        case 9:
        case 10:
        case 11: std::cout << "Осень" << std::endl; break;
        default: std::cout << "Некорректный ввод месяца" << std::endl; break;
    }
}
int guess_number()
{
    srand(time(NULL));

    int guess = 0;

    int min_number = 0;
    int max_number = 100;

    std::cout << "Введите минимальное число для загадывания: ";
    std::cin >> min_number;
    std::cout << "Введите максимальное число для загадывания: ";
    std::cin >> max_number;

    int secret_number = rand() % (max_number - min_number + 1) + min_number;
    int attempts = 0;

    do
    {
        std::cout << "Отгадайте число от " << min_number << " до " << max_number << ": ";
        std::cin >> guess;

        if (secret_number < guess)
        {
            std::cout << "Секретное число меньше" << std::endl;
        }
        else if (secret_number > guess)
        {
            std::cout << "Секретное число больше" << std::endl;
        }

        ++attempts;
    } while (guess != secret_number);

    std::cout << "Вы угадали секретное число, заняло " << attempts << " попыток" << std::endl;
    std::cout << "Секретное число: " << secret_number << std::endl;

    return secret_number;
}
void number_digits_counter()
{
    int number = 0;

    std::cout << "Введите число: ";
    std::cin >> number;

    int digits_count = 1;

    for (digits_count = 1; number / 10 != 0; ++digits_count)
    {
        number /= 10;
    }

    std::cout << "Разрядов: " << digits_count << std::endl;
}
void count_factorial(double default_number = {})
{
    double number = 0;

    if (!default_number)
    {
        std::cout << "Введите число для факториала: ";
        std::cin >> number;
    }
    else
    {
        number = default_number;
    }

    double factorial = 1;

    for (double i = 1; i <= number; ++i)
    {
        factorial *= i;
    }

    std::cout << "Факториал числа " << number << ": " << factorial << std::endl;
}
void is_number_normal()
{
    int number = 0;

    std::cout << "Введите число: ";
    std::cin >> number;

    bool number_is_natural = true;

    for (int i = 2; i <= std::sqrt(number); ++i)
    {
        if (number == 1) break;
        if (i == number || i == 0 || i == 1) continue;

        if (number % i == 0)
        {
            number_is_natural = false;
            break;
        }
    }

    if (number_is_natural && number != 1)
    {
        std::cout << "Число простое" << std::endl;
    }
    else if (number == 1)
    {
        std::cout << "1 - не простое и не составное" << std::endl;
    }
    else
    {
        std::cout << "Число составное" << std::endl;
    }
}
void number_guess_task()
{
    int secret_number = guess_number();

    int digits_sum = 0;
    for (int i = 1; secret_number / i != 0; i *= 10)
    {
        digits_sum += (secret_number / i) % 10;
    }
    std::cout << "Сумма цифр числа " << secret_number << ": " << digits_sum << std::endl;

    count_factorial(secret_number);

    bool number_is_natural = true;

    for (int i = 2; i <= std::sqrt(secret_number); ++i)
    {
        if (secret_number == 1) break;
        if (i == secret_number || i == 0 || i == 1) continue;

        if (secret_number % i == 0)
        {
            number_is_natural = false;
            break;
        }
    }

    if (number_is_natural && secret_number != 1)
    {
        std::cout << "Число простое" << std::endl;
    }
    else if (secret_number == 1)
    {
        std::cout << "1 - не простое и не составное" << std::endl;
    }
    else
    {
        std::cout << "Число составное. Его делители: " << std::endl;

        for (int i = 2; i <= secret_number / 2; ++i)
        {
            if (i == secret_number || i == 0 || i == 1) continue;

            if (secret_number % i == 0)
            {
                std::cout << "Делитель: " << i << std::endl;
            }
        }
    }
}
void month_animal_and_color()
{
    const auto is_leap_year = [](int year) -> bool
    { return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0); };

    int days_in_months[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    const std::string colors[5] = {"Зелёный", "Красный", "Жёлтый", "Серый", "Синий"};

    const std::string year_animals[12] = {"Крыса",  "Бык",         "Тигр",     "Кот (Кролик)",   "Дракон", "Змея",
                                          "Лошадь", "Коза (Овца)", "Обезьяна", "Курица (Петух)", "Собака", "Свинья"};

    int year = 0;

    std::cout << "Введите год: ";
    std::cin >> year;

    if (is_leap_year(year))
    {
        days_in_months[2] = 29;
    }

    int color_index = ((year - 4) % 10) / 2;
    if (color_index < 0) color_index += 5;

    int animal_index = (year - 4) % 12;
    if (animal_index < 0) animal_index += 12;

    const std::string color = colors[color_index];
    const std::string animal = year_animals[animal_index];

    std::cout << "Год " << year << " - " << color << " " << animal << std::endl;
}
void find_fibonacci()
{
    int a = 0;
    int b = 1;

    int max_number = 0;

    std::cout << "Введите максимальное число для числа фибоначчи: ";
    std::cin >> max_number;

    int next = 0;

    while (true)
    {
        std::cout << "Одно из чисел Фибоначчи в отрезке от 1 до " << max_number << ": " << next << "\n";
        next = a + b;
        if (next >= max_number) break;
        a = b;
        b = next;
    }

    std::cout.flush();
}
void load_interface()
{
    while (true)
    {
        int choice = 0;

        std::cout << "Выберите пункт меню:" << "\n";

        std::cout << "0: Выход" << "\n";
        std::cout << "1: Поменять значение двух переменных" << "\n";
        std::cout << "2: По номеру вывести символ" << "\n";
        std::cout << "3: Четное число или нет" << "\n";
        std::cout << "4: Число палиндром или нет" << "\n";
        std::cout << "5: По номеру вывести месяц" << "\n";
        std::cout << "6: По номеру месяца вывести сезон" << "\n";
        std::cout << "7: Отгадать рандомное число" << "\n";
        std::cout << "8: Посчитать разряды у числа" << "\n";
        std::cout << "9: Посчитать факториал числа" << "\n";
        std::cout << "10: Определить число простое или составное" << "\n";
        std::cout << "11: Задача с отгадыванием числа, факториалом и другими" << "\n";
        std::cout << "12: Найти цвет и животное у года" << "\n";
        std::cout << "13: Найти все числа Фибоначчи в отрезке" << "\n";

        std::cout.flush();

        std::cin >> choice;

        switch (choice)
        {
            case 0:  std::cout << "Выход..." << std::endl; return;
            case 1:  swap_values(); break;
            case 2:  num_to_char(); break;
            case 3:  odd_num(); break;
            case 4:  palindrom(); break;
            case 5:  month(); break;
            case 6:  month_season(); break;
            case 7:  guess_number(); break;
            case 8:  number_digits_counter(); break;
            case 9:  count_factorial(); break;
            case 10: is_number_normal(); break;
            case 11: number_guess_task(); break;
            case 12: month_animal_and_color(); break;
            case 13: find_fibonacci(); break;
            default: std::cout << "Введите правильный выбор" << std::endl; break;
        }
    }
}
int main()
{
    setlocale(LC_ALL, "RU_ru");

    srand(time(NULL));

    constexpr int min_number = 0;
    constexpr int max_number = 999;
    
    const int number = rand() % (max_number - min_number + 1) + min_number;

    const int first_digit = (number / 100) % 10;
    const int middle_digit = (number / 10) % 10;
    const int last_digit = number % 10;

    int odd_number_counter = 0;

    if (first_digit % 2 == 0) ++odd_number_counter;
    if (middle_digit % 2 == 0) ++odd_number_counter;
    if (last_digit % 2 == 0) ++odd_number_counter;

    std::cout << "Число: " << number << "\n";

    std::cout << "Число наоборот: " << last_digit << middle_digit << first_digit << "\n"; // задание 1 а)
    std::cout << "Среднее арифметическое его цифр: " << (first_digit + middle_digit + last_digit) / 3.0 << "\n"; // задание 1 б)
    std::cout << "Количество чётных цифр в числе: " << odd_number_counter << " из 3" << "\n"; // задание 1 в)

    std::cout.flush();

    bool number_is_special_by_spelling = false;

    for (int i = 11; i < 20; ++i)
    {
        if (number == i) number_is_special_by_spelling = true;
    }

    if (!number_is_special_by_spelling) // задание 2
    {
        switch (first_digit)
        {
            case 1: std::cout << "Сто"; break;
            case 2: std::cout << "Двести"; break;
            case 3: std::cout << "Триста"; break;
            case 4: std::cout << "Четыреста"; break;
            case 5: std::cout << "Пятьсот"; break;
            case 6: std::cout << "Шестсот"; break;
            case 7: std::cout << "Семсот"; break;
            case 8: std::cout << "Восемьсот"; break;
            case 9: std::cout << "Девятьсот"; break;
            default: break;
        }
        std::cout << " ";
        switch (middle_digit)
        {
            case 1: std::cout << "Десять"; break;
            case 2: std::cout << "Двадцать"; break;
            case 3: std::cout << "Тридцать"; break;
            case 4: std::cout << "Сорок"; break;
            case 5: std::cout << "Пятьдесят"; break;
            case 6: std::cout << "Шестдесят"; break;
            case 7: std::cout << "Семьдесят"; break;
            case 8: std::cout << "Восемдесят"; break;
            case 9: std::cout << "Девяносто"; break;
            default: break;
        }
        if (middle_digit != 0) std::cout << " ";
        switch (last_digit)
        {
            case 1: std::cout << "Один"; break;
            case 2: std::cout << "Два"; break;
            case 3: std::cout << "Три"; break;
            case 4: std::cout << "Четыре"; break;
            case 5: std::cout << "Пять"; break;
            case 6: std::cout << "Шесть"; break;
            case 7: std::cout << "Семь"; break;
            case 8: std::cout << "Восемь"; break;
            case 9: std::cout << "Девять"; break;
            default: break;
        }
        std::cout << std::endl;
    }
    else
    {
        switch (number)
        {
            case 11: std::cout << "Одиннадцать"; break;
            case 12: std::cout << "Двенадцать"; break;
            case 13: std::cout << "Тринадцать"; break;
            case 14: std::cout << "Четырнадцать"; break;
            case 15: std::cout << "Пятнадцать"; break;
            case 16: std::cout << "Шестнадцать"; break;
            case 17: std::cout << "Семнадцать"; break;
            case 18: std::cout << "Восемнадцать"; break;
            case 19: std::cout << "Девятнадцать"; break;
            default: break;
        }
        std::cout << std::endl;
    }

    std::cout << "Простые числа в промежутке [2; " << number << "]: ";

    for (int natural_number = 2; natural_number <= number; ++natural_number) // задание 1
    {
        bool number_is_natural = true;

        for (int j = 0; j <= std::sqrt(natural_number); ++j)
        {
            if (natural_number == 1) break;
            if (natural_number == j || j == 0 || j == 1) continue;

            if (natural_number % j == 0)
            {
                number_is_natural = false;
                break;
            }
        }

        if (number_is_natural) std::cout << natural_number << " ";
    }

    return 0;
}