#include "Jugement.h"
#include"Result.h"
#include <unordered_set>
#include<iostream>

void Jugement::Juge(int* rand, int* input) {
	JugeParameter param;
	std::unordered_set<int> set_input(input, input + 4);
	for (int i = 0; i < 4; i++)
	{
		if (rand[i] == input[i]) {
			param.hit++;
		}
		if (rand[i] != input[i] && set_input.count(rand[i]) > 0) {
			param.broo++;
		}
	}
	if (param.hit == 4) {
		isEnd = true;
	}
	
	//std::cout << param.hit << " " << param.broo << std::endl;
	a = param.hit;
	b = param.broo;
}