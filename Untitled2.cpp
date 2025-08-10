#include <iostream>
using namespace std;

int main() {
    int start,end;
      cout << "Prime numbers between " << start << " and " << end << " are:\n";
      cin>>start>>end;

     for (int num = start; num <= end; num++) {
        int count = 0;
        for (int i = 1; i <= num; i++) {
            if (num % i == 0) {
                count++;
            }
        }

        // If number has exactly 2 divisors, it's prime
        if (count == 2) {
            cout << num << " ";
        }
    }

    return 0;
}
