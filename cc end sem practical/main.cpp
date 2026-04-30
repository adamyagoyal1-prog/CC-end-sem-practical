#include <iostream>
#include <vector>
using namespace std;

int findGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

vector<int> lcmAndGcd(int a, int b) {
    int gcd = findGCD(a, b);
    int lcm = (a * b) / gcd;
    return {lcm, gcd};
}

int main() {
    int a = 14, b = 8;

    vector<int> result = lcmAndGcd(a, b);

    cout << "LCM: " << result[0] << endl;
    cout << "GCD: " << result[1] << endl;

    return 0;
}