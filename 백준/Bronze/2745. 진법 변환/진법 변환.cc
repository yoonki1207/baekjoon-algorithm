#include <iostream>
#include <string>

using namespace std;

bool arr[101][101];

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int b;
	int ans = 0;
	int mul = 1;
    
	string s;
	cin >> s >> b;
	for (int i = s.size() - 1; i >= 0; i--) {
		char c = s[i];
		int a = c - '0';
		if (a >= 10) {
			a = a + (int)'0' - 'A' + 10;
		}
		ans += a * mul;
		mul *= b;
	}

	cout << ans;
	return 0;
}