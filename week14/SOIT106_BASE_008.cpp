// SOIT106_BASE_008
#include <iostream>
using namespace std;
int main()
{
	int a, b;
	cin >> a >> b;
	if (a>b) swap(a, b); // 大小不對, 就交換
	for (int i=a; i<=b; i++) {
		if (i%5==0) cout << i << "\n";
	}
}