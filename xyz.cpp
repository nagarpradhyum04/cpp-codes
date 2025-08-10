#include <iostream>
#include<cmath>
using namespace std;

int main() {
    int A, B;
    cin >> A >> B;

    int a_digits = 0, b_digits = 0;
    int tempA = A, tempB = B;

    while (tempA > 0) {
        a_digits++;
        tempA /= 10;
    }
    while (tempB > 0) {
        b_digits++;
        tempB /= 10;
    }

    long long AB = A * pow(10, b_digits) + B;
    long long BA = B * pow(10, a_digits) + A;

    cout << AB + BA << endl;

    return 0;
}
