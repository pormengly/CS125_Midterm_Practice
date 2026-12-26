#include <iostream>
using namespace std;
int main() {
    const int pin=1234;
    int attempt =0;
    int guess;
    const int maxattempts =3;

   do {
        cout << "Enter your Pin: ";
        cin>> guess;
       attempt++;

        if  ( pin == guess) {
            cout <<"Access granted. Welcome";
        }
        else if ( attempt < maxattempts) { 
            cout << "Wrong pin. Attempt(s) left: "<< maxattempts-attempt << endl;
        }
       else { cout << "Blocked";
            }
    } while (guess != pin && attempt < maxattempts);
    return 0;
}
