#include <iostream>
using namespace std;

int main() {
   double x, y;
   if (!(cin >> x >> y)) return 1;
   bool inside = x*x + y*y <= 16 &&
      ((x <= 0 && y >= 0) || (x >= 0 && y <= 0));
   cout << (inside ? "TRUE" : "FALSE") << '\n';
}
