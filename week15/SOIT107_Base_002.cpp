// SOIT107_Base_002
#include <iostream>
using namespace std;

int main()
{
	int N;
	cin >> N;
	int ans = 100;
	N = N - 1500;
	if (N>0) {
		ans += N/250 * 5;
		if (N%250) ans += 5;
	}
	cout << ans;
}