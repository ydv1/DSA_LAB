#include <iostream>
using namespace std;

class Factorial {
    int number;
public:
    Factorial(int n) { number = n; }
    int fact(int n) {
        if (n == 0 || n == 1) return 1;
        return n * fact(n - 1);
    }
    void start() {
        cout << "Factorial of " << number << " is: " << fact(number) << endl;
    }
};

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    Factorial f(n);
    f.start();
    return 0;
}
