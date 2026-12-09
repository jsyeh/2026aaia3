// SOIT106_BASE_010
#include <iostream>
using namespace std;
int main()
{
	int ans = 0;
	int N;
	for (int i=0; i<10; i++) {
		cin >> N;
		if (N%3==0) ans++;
	}
	cout << ans << "\n";
}