
#include <iostream>
using namespace std;

void TheHeader() {

	cout << "\n\n\t\t \t Multipliaction Table From 1 to 10 \t\n\n";

	cout << "\t";
	for (int i = 1; i <=10; i++)
	{
		cout << i << "\t";
	}
	cout << "\n___________________________________________________________________________________\n";

}

string ColumSperator(int num) {

	if (num < 10)
		return"   |";
	else
		return"  |";

}

void PrintMultiplicationTable() {

	TheHeader();

	for (int i = 1; i <= 10; i++)
	{
		cout << " " << i << ColumSperator(i) <<"\t";


		for (int j = 1; j <= 10; j++)
		{
			cout << i * j << "\t";

		}
		cout<<endl;
	}


}

int main() {


	PrintMultiplicationTable();
}