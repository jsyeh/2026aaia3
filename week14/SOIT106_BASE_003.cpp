// SOIT106_BASE_003
#include <iostream>
#include <vector>
using namespace std;
int main()
{
	int N;
	cin >> N;
	vector<int> a(N);
	int ans = 0;
	for (int i=0; i<N; i++) {
		cin >> a[i];
		ans += a[i];
	}
	cout << ans << "\n";
}
