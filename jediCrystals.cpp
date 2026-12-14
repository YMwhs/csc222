#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int achieveBalance() {
    int red = 0;
    int green = 0;
    int blue = 0;
    char crystal;

    while (true) {
        cin >> crystal;
        if (crystal == 'R') {
            red++;
        }
        else if (crystal == 'G') {
            green++;
        }
        else if (crystal == 'B') {
            blue++;
        }
        if (red == green && green == blue && red > 0) {
            return red;
        }
    }
}

int main() {
    int testCases;
    cin >> testCases;
    for (int i = 0; i < testCases; i++) {
        int balance = achieveBalance();
        cout << "Balance achieved at " << balance << endl;
    }
    return 0;
}
