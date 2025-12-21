#include <iostream>

int main() {
	std::string word;

	std::cout << "Введите слово ";
	std::cin >> word;
	std::cout << "Вы ввели:" << std::endl;
	std::cout << word << std::endl;

	return EXIT_SUCCESS;

}
