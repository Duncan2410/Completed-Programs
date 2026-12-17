// BaseNumbers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <stdio.h>
#include <string.h>

int main()
{
    char s[] = "Hello world";
	int* si = (int *) &s;
	int mask, masked, ch;

	printf(" l l e H  o W - o 00 d l r\n");
	printf("%08x %08x %08x\n", si[0], si[1], si[2]);

	mask = 0xFF << 8;
	masked = si[0] & mask;
	ch = masked >> 8;

	printf("%08x\n", mask);
	printf("%08x\n", masked);
	printf("%08x %c\n", ch, ch);
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
