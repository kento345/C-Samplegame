#include<iostream>
#include"RandomNum.h"
#include"InputNum.h"
#include"Jugement.h"
#include"Result.h"
#include <windows.h>



int main() {
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	RandomNum rand;
	InputNum input;
	Jugement juge;
	Result result;

	int* a;
	int* b;

	a = rand.Rando();

	while (!juge.isEnd)
	{
		for (int i = 0;i < 4;i++) {
			std::cout << a[i] << std::endl;
		}
		std::cout << "0～9の数値を入力してください" << std::endl;
		b = input.Num();
		juge.Juge(a, b);
		result.Print(juge.a, juge.b);
	}
  
	

	return 0;
}