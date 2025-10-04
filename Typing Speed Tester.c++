#include <iostream>
#include <chrono>
using namespace std;

int main() {
    string word = "coding";
    string input;
    cout << "Type the word: " << word << "\n";
    auto start = chrono::steady_clock::now();
    cin >> input;
    auto end = chrono::steady_clock::now();
    cout << "Time: " << chrono::duration_cast<chrono::seconds>(end-start).count() << " sec\n";
}
