#include <iostream>
#include <Windows.h>

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string word;

	std::cout << "Введите слово ";
	std::cin >> word;
	std::cout << "Вы ввели: \n " << word << "!" << std::endl;

	return EXIT_SUCCESS;
}