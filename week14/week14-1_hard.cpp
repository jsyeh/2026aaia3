// week14-1_hard.cpp SOIT108_Advance_009B
// 大位王, 最高位數, 去掉負號
// 不要用這種寫法
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	if (N<0) N = -N; // 負數變正數
	int ans;
	while (N>0) { // 用剝皮法
		ans = N % 10; // 剝出來的皮
		N = N / 10; // N 變小了
	}
	cout << ans << "\n";
} // 最後剩下來的皮, 就是答案