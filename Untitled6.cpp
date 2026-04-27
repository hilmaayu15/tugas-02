#include <iostream>
using namespace std;

int main() {
	int total = 0;
	for (int i = 1; i <= 10; i++) {
		int bil=(i * 2) - 1;
		total +=bil;
		cout<<bil;
		if(i < 10) cout<<" + ";
		else cout<<" = ";
	}
	cout<<total<<endl;
	return 0;
}
