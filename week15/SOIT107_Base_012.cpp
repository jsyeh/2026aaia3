// SOIT107_Base_012
#include <iostream>
using namespace std;

int main()
{
	char c;
	cin >> c;
	if (c>='A' && c<='Z') cout << "U";
	else if (c>='a' && c<='z') cout << "L";
	else if (c>='0' && c<='9') cout << "D";
	else cout << "O";
}