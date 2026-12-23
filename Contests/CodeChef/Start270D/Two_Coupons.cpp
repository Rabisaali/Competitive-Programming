#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int x, y;
    cin >> x >> y;
    cout << min(0.9*x-y, (x-y)*0.9) << "\n";
}
