/*
Code File Name: Chapter5Exercise5.cpp
Programmer: Maya Moton
Due Date: 04/26/26
Requirements: explains increment and decrement operators in C++. Also  how prefix and postfix forms affect program execution. It also includes for loops, while loops , and do- while loops. we also  go  into input validation.
*/

#include <iostream>

using namespace std;

int main() {

    // Pattern A
    cout << "Pattern A\n";
    for (int row = 1; row <= 10; row++) {
        for (int col = 1; col <= row; col++) {
            cout << "+";
        }
        cout << endl;
    }
    cout << endl;

    // Pattern B

    cout << "Pattern B\n";
    for (int row = 10; row >= 1; row--) {
        for (int col = 1; col <= row; col++) {
            cout << "+";
        }
        cout << endl;
    }
    return 0;

}
