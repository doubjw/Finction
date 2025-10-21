#include <iostream>

void Data() 
{
    int year1, month1, day1, year2, month2, day2;

    std::cout << "Первая дата (год месяц день): ";
    std::cin >> year1 >> month1 >> day1;
    std::cout << "Вторая дата (год месяц день): ";
    std::cin >> year2 >> month2 >> day2;

    int days1 = day1 + month1 * 30 + year1 * 365;
    int days2 = day2 + month2 * 30 + year2 * 365;

    std::cout << "Разница " << abs(days2 - days1) << " дней\n";
}
void Arrey() 
{
    int n;
    std::cout << "Размер массива: ";
    std::cin >> n;

    int arr[100], sum = 0;
    std::cout << "Элементы: ";
    for (int i = 0; i < n; i++) 
    {
        std::cin >> arr[i];
        sum += arr[i];
    }

    std::cout << "Среднее: " << (double)sum / n << "\n";
}
void Elements() 
{
    int n;
    std::cout << "Размер массива: ";
    std::cin >> n;

    int arr[100], pos = 0, neg = 0, zero = 0;
    std::cout << "Элементы: ";
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
        if (arr[i] > 0) pos++;
        else if (arr[i] < 0) neg++;
        else zero++;
    }

    std::cout << "Положительных: " << pos << "\n";
    std::cout << "Отрицательных: " << neg << "\n";
    std::cout << "Нулевых: " << zero << "\n";
}

int main() {
    setlocale(LC_ALL, "ru");

    Data();
    Arrey();
    Elements();

    return 0;
}