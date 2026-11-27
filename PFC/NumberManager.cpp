#include "NumberManager.h"

int NumberManager::AskNumber() {
	int choice = 0;
	while (true) {
		std::cout << "Veuillez renseigner un nombre entre " << min << " et " << max << " : ";
		if (std::cin >> choice) {
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			if (choice >= min && choice <= max) {
				return choice;
			}
		}
		else {
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}
	}
}