#include "3-calc.h"
/**
 *op_add - Add two integer
 *@a: digit to calculate
 *@b: digit to calculate
 *
 * Return: Sum of a + b
 */
int op_add(int a, int b)
{
	int sum;

	sum = a + b;
	return (sum);
}

/**
 *op_sub - substract two integer
 *@a: digit to calculate
 *@b: digit to calculate
 *
 * Return: result of a - b
 */
int op_sub(int a, int b)
{
	int sub;

	sub = a - b;
	return (sub);
}

/**
 *op_mul - multiplicate two integer
 *@a: digit to calculate
 *@b: digit to calculate
 *
 * Return: result of a * b
 */
int op_mul(int a, int b)
{
	int mul;

	mul = a * b;
	return (mul);
}

/**
 *op_div - divide two integer
 *@a: digit to calculate
 *@b: digit to calculate
 *
 * Return: result of a / b
 */
int op_div(int a, int b)
{
	int res;

	res = a / b;
	return (res);
}

/**
 *op_mod - remainder of division of two integer
 *@a: digit to calculate
 *@b: digit to calculate
 *
 * Return: result of a % b
 */
int op_mod(int a, int b)
{
	int mod;

	mod = a % b;
	return (mod);
}
