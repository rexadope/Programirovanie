#include <iostream>
#include <string>
using namespace std;

int main() {
   string s;
   if (!(cin >> s)) return 1;
   char key = '?';
   if (s == "О" || s == "о" || s == "O" || s == "o") key='O';
   if (s == "М" || s == "м" || s == "M" || s == "m") key='M';
   if (s == "Т" || s == "т" || s == "T" || s == "t") key='T';
   if (s == "К" || s == "к" || s == "K" || s == "k") key='K';
   switch (key) {
      case 'O': cout << "Омск"; break;
      case 'M': cout << "Москва"; break;
      case 'T': cout << "Томск"; break;
      case 'K': cout << "Казань"; break;
      default: cout << "Нет данных";
   }
   cout << '\n';
}
