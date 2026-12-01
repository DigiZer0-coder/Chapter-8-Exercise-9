/*
Code File Name: Chapter-8-Exercise-9.cpp
Programmer: Ja'Zion Taylor
Due Date: Dec 6,2026
Requirements: Use a two dimenstional 3x3 array to simulate a magic square.
Use the Boolean function isMagicSquare that accepts the array as an argument and returns true if it determines it is a Lo Shu Magic Square and false if not
Test for both true and false conditions
*/

#include <iostream>
#include <string>
using namespace std;

bool isMagicSquare(int square[3][3])
{
	int sum = 0;
	for (int i = 0; i < 3; i++)
	{
		sum += square[0][i];
	}
	for (int i = 1; i < 3; i++)
	{
		int rowSum = 0;
		for (int j = 0; j < 3; j++)
		{
			rowSum += square[i][j];
		}
		if (rowSum != sum)
		{
			return false;
		}
	}
	for (int i = 0; i < 3; i++)
	{
		int colSum = 0;
		for (int j = 0; j < 3; j++)
		{
			colSum += square[j][i];
		}
		if (colSum != sum)
		{
			return false;
		}
	}
	int diag1Sum = square[0][0] + square[1][1] + square[2][2];
	int diag2Sum = square[0][2] + square[1][1] + square[2][0];
	if (diag1Sum != sum || diag2Sum != sum)
	{
		return false;
	}
	return true;
}

int main()
{
	int square[3][3];
	cout << "Enter the elements of a 3x3 matrix (row by row):" << endl;
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cin >> square[i][j];
		}
	}
	if (isMagicSquare(square))
	{
		cout << "The matrix is a Lo Shu Magic Square." << endl;
	}
	else
	{
		cout << "The matrix is not a Lo Shu Magic Square." << endl;
	}
	return 0;
}
