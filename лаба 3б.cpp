
#include <iostream>

#include <iomanip>

int main()
{
    setlocale(LC_ALL, "Russian");
    {
        double dailyDistance = 10.0; // пробег в первый день
        const double increaseRate = 0.10; // коэффициент увеличения (10%)
        double totalDistance = 0.0; // общая дистанция

        std::cout << std::fixed << std::setprecision(2);

        // Часть а: пробег по дням (со 2 по 10 день)
        std::cout << "а. Пробег лыжника по дням:" << std::endl;
        std::cout << "День 1: " << dailyDistance << " км" << std::endl;

        for (int day = 2; day <= 10; ++day)
        {
            dailyDistance *= (1 + increaseRate); // увеличиваем на 10%
            std::cout << "День " << day << ": " << dailyDistance << " км" << std::endl;

            // Часть b: накапливаем сумму за первые 7 дней
            if (day <= 7)
            {
                totalDistance += dailyDistance;
            }
        }

        // Добавляем пробег за первый день к общей дистанции
        totalDistance += 10.0; // первый день

        std::cout << std::endl;
        std::cout << "b. Общая дистанция за первые 7 дней: "
            << totalDistance << " км" << std::endl;



        return 0;
    }
 



