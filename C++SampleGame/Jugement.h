#pragma once

struct JugeParameter
{
	int hit = 0;
	int broo = 0;
};

class Jugement final	
{
public:
	Jugement() = default;
	~Jugement() = default;

public:
	void Juge(int* rand,int* input);

public:
	int a{};
	int	b{};

	bool isEnd = false;
};

