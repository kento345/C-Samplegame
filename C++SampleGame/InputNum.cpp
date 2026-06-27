#include "InputNum.h"
#include<iostream>

int* InputNum::Num() {
	static int array[4];
	//数値の入力
	for (int i = 0;i < 4;i++) {
		std::cin >> array[i];
	}

	return array;
}