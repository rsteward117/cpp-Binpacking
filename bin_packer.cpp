#include <iostream>
using namespace std;

int main() {

    // box container size
    int gsize = 50, lsize = 25, msize = 10, ssize = 1;
    int gtot = 0, ltot = 0, mtot = 0, stot = 0;
    int n; // user input

    cout << "Enter number of cell phones for shipping:\n";
    cin >> n;

    //it takes what the user enters and it divieds down and down as we go down
    gtot = n / gsize;
  	n = n % gsize;

    ltot = n / lsize;
  	n = n % lsize;

    mtot = n / msize;
  	n = n % msize;

    stot = n / ssize;

    // output results
    cout << "Giant = " << gtot << endl;
    cout << "Large = " << ltot << endl;
    cout << "Medium = " << mtot << endl;
    cout << "Small = " << stot << endl;

    return 0;
}
