#include <iostream>
using namespace std;
int main() {
    int s1,s2,s3;
    cout << "Enter score of Player 1: ";
    cin >> s1;
    cout << "Enter score of Player 2: ";
    cin >> s2;
    cout << "Enter score of Player 3: ";
    cin >> s3;
    cout << "\n--- Results ---\n";
    if (s1 > s2 && s1 > s3) {
        cout << "Player 1 is the winner with score: " << s1 << endl;
    } else if (s2 > s1 && s2 > s3) {
        cout << "Player 2 is the winner with score: " << s2 << endl;
    } else if (s3 > s1 && s3 > s2) {
        cout << "Player 3 is the winner with score: " << s3 << endl;
    } else {
        cout << "It's a tie among players!\n";
    }
    return 0;
}