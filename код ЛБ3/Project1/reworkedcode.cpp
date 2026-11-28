#include <iostream>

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
		return -1; // недопустимые размеры
	}
	return 2 * (length + width);
}

int main()
{
	setlocale(LC_ALL, "Russian");

	double perimeter = calculateRectanglePerimeter(5.0, 3.0);
	std::cout << "Периметр прямоугольника: " << perimeter << std::endl;

	perimeter = calculateRectanglePerimeter(7.5, 2.4);
	std::cout << "Периметр прямоугольника: " << perimeter << std::endl;

	return 0;
}

