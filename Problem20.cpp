#include <iostream>
#include <string>
using namespace std;
string convertMillis(long millis) {
    long totalSeconds = millis / 1000;
    long seconds = totalSeconds % 60;
    long totalMinutes = totalSeconds / 60;
    long minutes = totalMinutes % 60;
    long hours = totalMinutes / 60;
    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}

int main() {
    long millis;

    cout << "Enter milliseconds: ";
    cin >> millis;

    string timeString = convertMillis(millis);

    cout << "Converted time (hours:minutes:seconds) = " << timeString << endl;
    cout << "\nTest cases:" << endl;
    cout << "5500 → " << convertMillis(5500) << endl;
    cout << "100000 → " << convertMillis(100000) << endl;
    cout << "555550000 → " << convertMillis(555550000) << endl;

    return 0;
}