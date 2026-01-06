#include "MathCore.h"


int add(int a, int b)
{
	return a + b;
}
int minus(int a, int b)
{
	return a - b;
}
int multy(int a, int b)
{
	return a * b;
}
int divide(int a, int b)
{
	if (b == 0)
	{
		return 0;
	}
	return a / b;
}