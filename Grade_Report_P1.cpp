#include <iostream>
using namespace std;
int main() {
    int score;
    int total;
    
    for ( int i=1; i<=5; i++) {
    cout << "Enter score of student "<<i << ": ";
    cin>> score;
        
        total +=score;
        
        if (score>=90) {
            cout <<"Grade: A" << endl;
        } else if (score >= 80) {
            cout << "Grade: B" << endl;
        } else if (score >= 70) {
            cout << "Grade: C" << endl;
        } else if (score >= 50) {
            cout << "Grade: D" << endl;
        } else {
            cout << "Grade: F" << endl;
        }
    } 
    double average = total/5;
    cout << "Class average: "<<average;
    return 0;
}
