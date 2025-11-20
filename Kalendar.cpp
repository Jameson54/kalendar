/*******************************
 * Автор: Кондратенко Павел    *
 *                             *
 *******************************/
 
#include <iostream>
#include <iomanip>

using namespace std;

  int main() {
  int year;
  
  cout << "Enter a year to display the calendar: ";
  cin >> year;

  int daysInMonths[] = {31, ((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0) ? 29 : 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; 
  string monthNames[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
  int dayOfWeek = (1 + 5 * ((year - 1) % 4) + 4 * ((year - 1) % 100) + 6 * ((year - 1) % 400)) % 7;
  
  dayOfWeek = (dayOfWeek + 6) % 7;

  for (int monthIndex = 0; monthIndex < 12; monthIndex++) {
  cout << "\n  " << monthNames[monthIndex] << " " << year << "\n";
  cout << " Mon Tue Wed Thu Fri Sat Sun\n";
        
  for (int indent = 0; indent < dayOfWeek; indent++) {
    cout << "    ";
  }
        
  for (int day = 1; day <= daysInMonths[monthIndex]; day++) {
    cout << setw(3) << day << " ";
            
    if ((day + dayOfWeek) % 7 == 0) {
     cout << "\n";
    }
   }
        
  dayOfWeek = (dayOfWeek + daysInMonths[monthIndex]) % 7;
        
  cout << "\n\n";
  }
    
  return 0;
}
