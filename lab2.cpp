#include<iostream>
using namespace std ;

class Tower {
    int disks;
public:
    Tower(int n) { disks = n; }
    void move(int n, char from, char to, char aux) {
        if (n == 1) {
            cout << "Move disk 1 from " << from << " to " << to << endl;
            return;
        }
        move(n - 1, from, aux, to);
        cout << "Move disk " << n << " from " << from << " to " << to << endl;
        move(n - 1, aux, to, from);
    }
    void start() {
        move(disks, 'A', 'C', 'B');
    }
};

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    Tower t(n);
    t.start();
    return 0;
}
