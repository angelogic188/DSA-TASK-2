#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;
    int n;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    // Push numbers from n down to 1
    for (int i = n; i >= 1; i--) {
        s.push(i);
    }

    // Pop and multiply
    while (!s.empty()) {
        factorial *= s.top();
        s.pop();
    }

    cout << "Factorial of " << n << " is "
         << factorial << endl;

    return 0;
}