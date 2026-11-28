#include <iostream>
using namespace std;

/// <summary>
/// Вычисляет периметр прямоугольника
/// </summary>
/// <param name="length">Длина прямоугольника</param>
/// <param name="width">Ширина прямоугольника</param>
/// <returns>Периметр прямоугольника</returns>
/// <remarks>Если длина или ширина не больше нуля, возвращает -1</remarks>
double calculateRectanglePerimeter(double length, double width)
{
    if (length <= 0 || width <= 0)
    {
        return -1; // невалидные размеры
    }
    return 2 * (length + width);
}

int main()
{
    setlocale(LC_ALL, "Russian");

    // при наведении курсора на имя функции появляется подсказка с комментарием
    double perimeter = calculateRectanglePerimeter(5.0, 3.0);
    cout << "Периметр прямоугольника: " << perimeter << endl;

    perimeter = calculateRectanglePerimeter(7.5, 2.4);
    cout << "Периметр прямоугольника: " << perimeter << endl;

    return 0;
}
