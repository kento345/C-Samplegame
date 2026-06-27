#include "RandomNum.h"
#include<random>	

int* RandomNum::Rando() {
	static int array[4];
	//ランダム値の生成
	for (int i = 0;i < 4;i++) {
		std::random_device rnd;
		std::mt19937 gen(rnd());
		std::uniform_int_distribution<> dist(0, 9);
		array[i] = dist(gen);
	}

	return array;
}
