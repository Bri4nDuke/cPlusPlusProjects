#include <iostream>
using namespace std;

int main() 
{
   int hours;
   int minutes;
   int seconds;
   int totalSeconds;

   cout << "Enter number of hours: ";
   cin >> hours;

   cout << "Enter number of minutes: ";
   cin >> minutes;

   cout << "Enter number of seconds: ";
   cin >> seconds;
   cout << endl;
   
   totalSeconds = (hours * 60 * 60) + (minutes * 60) + seconds;
   cout << "Total Seconds: " << totalSeconds;
   return 0;
}
