#include <iostream>
#include <ctime>
using namespace std;

int main() {
    int d, m, y;
    cout << "Enter date (dd mm yyyy): ";
    cin >> d >> m >> y;
    tm time_in = {};
    time_in.tm_mday = d;
    time_in.tm_mon = m - 1;
    time_in.tm_year = y - 1900;
    mktime(&time_in);
    const char* days[] = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
    cout << "Day: " << days[time_in.tm_wday] << "\n";
}
