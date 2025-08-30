#include <iostream>
using namespace std;
int main() {
    int num1 = 8;
    int num2 = 4;
    
    cout << num1 + num2 << endl;   // 12
    cout << num1 - num2 << endl;   // 4
    cout << num1 * num2 << endl;   // 32
    cout << num1 / num2 << endl;   // 2 (integer division)
    cout << num1++ << endl;        // prints 8, then num1 becomes 9
    cout << num2-- << endl;        // prints 4, then num2 becomes 3
    cout << num1 % num2 << endl;   // 9 % 3 = 0
    cout << (num1 == num2) << endl; // 0 (false)
    cout << (num1 != num2) << endl; // 1 (true)  ← corrected
    cout << (num1 > num2) << endl;  // 1 (true)
    cout << (num1 < num2) << endl;  // 0 (false)
    cout << (num1 >= num2) << endl; // 1 (true)
    cout << (num1 <= num2) << endl;
    
    return 0;
}