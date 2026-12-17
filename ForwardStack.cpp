//Pushes numbers from 1 to n, then pops and multiplies them.
#include <iostream>
#include <stack>
using namespace std;

int main() {
    int n;
    unsigned long long factorial = 1;
    stack<int> s;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0 || n > 20) {
        cout << "Enter a number between 0 and 20.";
        return 0;
    }

    // Forward: Push from 1 to n
    for (int i = 1; i <= n; i++) {
        s.push(i);
    }

    // Pop and calculate factorial
    while (!s.empty()) {
        factorial *= s.top();
        s.pop();
    }

    cout << "Factorial = " << factorial << endl;

    return 0;
}
