// SOIT106_BASE_004
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	int ans = 100;
	N = N - 2000;
	if (N>0) {
		ans += N/500 * 5;
		if (N%500>0) ans += 5;
	}
	cout << ans << "\n";
}
	