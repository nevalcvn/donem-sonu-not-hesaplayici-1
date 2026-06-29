#include <iostream>
using namespace std;
void main()
{
   //Ağırlıklar:Vize 1 ve vize 2=%20,final=%60
	int vize1 = 0;
	int vize2 = 0;
	int final1 = 0;
	cout << "Vize 1 notu:";
	cin >> vize1;
	cout << "Vize 2 notu:";
	cin >> vize2;
	cout << "Final 1 notu:";
	cin >> final1;
	cout << "Donem sonu ortalamasi:" << (vize1 * 0.2) + (vize2 * 0.2) + (final1 * 0.6);
}

