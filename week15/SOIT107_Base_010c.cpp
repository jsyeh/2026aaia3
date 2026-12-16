// SOIT107_Base_010
#include <iostream>
using namespace std;

int main()
{
	int N; // 月
	cin >> N;
	int month[13]={0, 31,28,31,30,31,30,31, 31,30,31,30,31};
	cout << month[N];
}
