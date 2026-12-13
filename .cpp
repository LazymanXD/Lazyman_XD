#include <iostream>
using namespace std;

int main() {
    int score;
    cout << "Enter your score: ";
    cin >> score;

    if (score >= 75) {
        cout << "Congratulations! You PASSED." << endl;
    } else {
        cout << "FAILED" << endl;
    }

    return 0;
}