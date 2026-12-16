// SOIT107_Base_008
#include <iostream>
using namespace std;

int main()
{
	cout << "Enter the number of values to be processed: ";
	int N;
	cin >> N;
	int ans = 1;
	for (int i=0; i<N; i++) {
		cout << "Enter a value: ";
		int now;
		cin >> now;
		ans = ans * now;
	}
	printf("Product of the %d values is %d",
	             N, ans);
}