#include <iostream>
using namespace std;
int main() {
    
double price;
double total=0.0;
double discount=0.0;

while (true) {
    cout << "Enter item price: ";
    cin >> price;
    total +=price;

    if ( price >=100) {
        discount = total*0.15;
    }
    else if (price >= 50) {
        discount = total*0.1;
    }
    else if (price>= 20) {
        discount=total*0.05;
    }
    else if  ( price == 0 ) { 
        cout << "Total: $" <<total << endl;
        cout << "Discount: $"<< discount << endl;
        cout << "You pay: $" << total-discount;
        break;
    }
    }
return 0;
}
