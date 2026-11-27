#include "InputManager.h"

char InputManager::GetKey() {
	input = _getch();

	return input;
}