#pragma once
#include <iostream>

class NumberManager
{
private:
	static constexpr int min = 1;
	static constexpr int max = 3;

public:
	int AskNumber();
};

