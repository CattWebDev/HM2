#include <iostream>

int main() {
	
	setlocale(LC_ALL, "rus");
	int num;

	std::cout << "Введите число: ";
	std::cin >> num;
	std::cout << "Вы ввели число: " << num << std::endl;

	return EXIT_SUCCESS;
}