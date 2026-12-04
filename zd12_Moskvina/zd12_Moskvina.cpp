#include <Windows.h>
#include <iostream>
#include <string>
#include <conio.h>

int main(int argc, char* argv[])
{
	setlocale(LC_ALL, "Russian");

	if (argc != 3) {
		std::cout << "Ошибка\n";
		return 1;
	}
	int start = std::atoi(argv[1]);
	int end = std::atoi(argv[2]);
	int count = 0;

	for (int i = start; i <= end; i++) {
		int last = i % 10;
		int first = i;

		while (first >= 10) {
			first = first / 10;
		}
		if (first == last) { count++; }
	}
	std::cout << "Количество чисел с одинаковой первой и последней цифрой: " << count << std::endl;
	_getch();
	return 0;
}

