#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Name: Devang Dhamankar\n";
    string g;
    cout << "Unscramble P P A L E: ";
    cin >> g;
    if (g == "APPLE" || g == "Apple" || g == "apple") cout << "Correct\n";
    else cout << "Answer APPLE\n";
    return 0;
}