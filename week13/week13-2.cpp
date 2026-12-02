// week13-2.cpp SOIT108_Advance_010
#include <iostream>
#include <string>
using namespace std;
int main()
{
	string s;
	cin >> s;
	int N = s.length();
	for (int i=0; i<N; i++) {
		cout << s[i];
		if ((N-i-1)%3==0 && i!=N-1){
			cout << ",";
		}
	}
}