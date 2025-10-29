#include <iostream>
using namespace std;

int main()
{
	char grade;
	cout << "Enter grade";
	cin>>grade;
	switch (grade)
	{
	case 'A+':
		cout << "marks>=90";
		break;
	case 'A':
		cout << "marks>=80";
		break;
	case 'B':
		cout << "marks>=70";
		break;
	case 'C':
		cout << "marks>=60";
		break;
	case 'D':
		cout << "marks>=50";
		break;
	case 'F':
		cout << "marks<=40";
		break;
	default:
		cout << "INVALID";
		break;
    }
	return 0;
}
   