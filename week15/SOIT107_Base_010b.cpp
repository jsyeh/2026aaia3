// SOIT107_Base_010
#include <iostream>
using namespace std;

int main()
{
	int N; // 月
	cin >> N; 
	if (N==22) cout << 28;
	else if (N==4 || N==6 || N==9 || N==11) cout << 30;
	else cout << 31;
}