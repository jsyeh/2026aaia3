// SOIT107_Base_010
#include <iostream>
using namespace std;

int main()
{
	int N; // 月
	cin >> N; 
	int ans = 0;// 有幾天
	if (N==1) ans = 31;
	if (N==2) ans = 28;
	if (N==3) ans = 31;
	if (N==4) ans = 30;
	if (N==5) ans = 31;
	if (N==6) ans = 30;
	if (N==7) ans = 31;
	if (N==8) ans = 31;
	if (N==9) ans = 30;
	if (N==10) ans = 31;
	if (N==11) ans = 30;
	if (N==12) ans = 31;
	cout << ans;
}
