#include <iostream>
using namespace std;

int main() {
    int days;
    float fine;

    cout << "Enter number of late days: ";
    cin >> days;

    if(days <= 5) {
        fine = days * 0.50;
        cout << "Fine = Rs. " << fine;
    }
    else if(days <= 10) {
        fine = days * 1;
        cout << "Fine = Rs. " << fine;
    }
    else if(days <= 30) {
        fine = days * 5;
        cout << "Fine = Rs. " << fine;
    }
    else {
        cout << "Membership Cancelled";
    }

    return 0;
}