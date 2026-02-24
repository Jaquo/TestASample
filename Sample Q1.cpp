#include <iostream>
#include <string>

using namespace std;

int main()
{


	//p1

	

	//	const int numPhones = 3;

//	double phonePrices[numPhones] = { 100, 200, 300 };

//	string warrantyType[numPhones] = { "Standard", "Extended", "Premium" };

//	double warrantyPrices[numPhones] = { 50, 100, 150 };


	//p2

	

	struct Phone {
		double price;
		string warrantyType;
		double warrantyPrice;
	};

	Phone phones[3] = {
		{100, "Standard", 50},
		{200, "Extended", 100},
		{300, "Premium", 150}
	};

	int index = 0;
	


	//int calculateWarranty(); //price = wrranty cost
	//int totalPrice;
	//int totalPrice = warrantyPrices[numPhones] + phonePrices[numPhones];

	for (int i = 0; i < 3; i++) {

		double totalPrice = phones[i].price + phones[i].warrantyPrice;

		cout << "phone" << i + 1 << endl;
		cout << "Warranty Price: $" << phones[i].warrantyPrice << endl;
		cout << "Phone Price: $" << phones[i].price << endl;
		cout << "The total price of everything " << "$" << totalPrice << endl;
	}

	return 0;














}