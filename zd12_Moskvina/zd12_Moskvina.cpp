#include <Windows.h>
#include <iostream>
#include <string>

int main(int argc, char* argv[])
{
	int start = std::stoi(argv[1]);
	int end = std::stoi(argv[2]);
	int count = 0;

	if (argc != 3) {
		std::cout << "Ошибка\n";
		return 1;
	}

	for (int i = start; i <= end; i++) {
		int last = i % 10;
		int first = i;

		while (first >= 10) {
			first = first / 10;
		}
		if (first == last) count++;
	}
	std::cout << "Количество чисел с одинаковой первой и последней цифрой: " << count << std::endl;
}

