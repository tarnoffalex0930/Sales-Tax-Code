//Calculating Sales Tax

#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	//Purchase Amount = 95.00
	double purchaseAmount = 95.00;

	//Sales Tax Rates
	double stateTaxRate = 0.04;
	double countyTaxRate = 0.02;

	//Calculate Tax Amounts
	double stateTax = purchaseAmount * stateTaxRate;
	double countyTax = purchaseAmount * countyTaxRate;
	double totalTax = stateTax + countyTax;

	//Calculate Total Sale Amount
	double totalSaleAmount = purchaseAmount + totalTax;

	//Display Results
	cout << fixed << setprecision(2);
	cout << "Purchase Amount: $" << purchaseAmount << endl;
	cout << "State Sales Tax: $" << stateTax << endl;
	cout << "County Sales Tax: $" << countyTax << endl;
	cout << "Total Tax: $" << totalTax << endl;
	cout << "Total Cost: $" << totalSaleAmount << endl;

	return 0;

}
