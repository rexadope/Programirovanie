#include <iostream>
using namespace std;

int main() {
   double x, y;
   if (!(cin >> x >> y)) return 1;
   double s = 2*x + 3*y;
   if (x <= 0 && y <= 0 && s >= -24 && s <= -12)
      cout << "Точка принадлежит области\n";
   else
      cout << "Точка вне области\n";
}
