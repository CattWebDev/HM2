#include <iostream>

int main() {
	std::string word;

	std::cout << "Введите слово ";
	std::cin >> word;
	std::cout << "Вы ввели:" << std::endl;
	std::cout << word << std::endl;

	int num;

	std::cout << "Введите число: ";
	std::cin >> num;
	std::cout << "Вы ввели число: " << num << std::endl;

	return EXIT_SUCCESS;

}
