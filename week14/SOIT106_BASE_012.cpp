// SOIT106_BASE_012
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	if (N>=90) cout << "A\n";
	else if(N>=80) cout << "B\n";
	else if(N>=60) cout << "C\n";
	else cout << "F\n";
}