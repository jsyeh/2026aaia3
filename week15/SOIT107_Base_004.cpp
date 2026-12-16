// SOIT107_Base_004
#include <iostream>
using namespace std;

int main()
{
	int N;
	cin >> N;
	if (N>=90) cout << "A";
	else if (N>=80) cout << "B";
	else if (N>=70) cout << "C";
	else if (N>=60) cout << "D";
	else cout << "F";
}