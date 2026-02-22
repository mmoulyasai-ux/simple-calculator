/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

using namespace std;

int main() {

	char op;
	double num1,num2;

	cout << "Enter the operator (+,-,*,/):";
	cin >> op;

	cout << "Enter the two numbers one after one:";
	cin >> num1 >> num2;

	switch(op) {

	case '+':
		cout << num1 << "+"<< num2 << "=" << (num1+num2);
		break;

	case '-':
		cout << num1 << "-"<< num2 << "=" << (num1-num2);
		break;

	case '*':
		cout << num1 << "*" << num2 << "=" << (num1*num2);
		break;

	case '/':
		if (num2!=0.0)
			cout << num1 << "/" << num2 << "=" << (num1/num2);
		else
			cout << "The divided by zero situation is occured";
		break;

	default:
		cout << op << "Is an invalid operator";
	}

	return 0;


}