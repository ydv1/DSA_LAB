#include <iostream>
using namespace std;

class Fibonacci {
    int terms;
public:
    Fibonacci(int n) { terms = n; }
    int fib(int n) {
        if (n <= 1) return n;
        return fib(n - 1) + fib(n - 2);
    }
    void start() {
        cout << "Fibonacci series up to " << terms << " terms:" << endl;
        for (int i = 0; i < terms; i++) {
            cout << fib(i) << " ";
        }
        cout << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of terms: ";
    cin >> n;
    Fibonacci f(n);
    f.start();
    return 0;
}
