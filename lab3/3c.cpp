#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
   long double x, term = 1, sum = 1;
   int m;
   if (!(cin >> x >> m) || m < 0) return 1;
   int k = 0;
   if (m > 0) {
      do {
         ++k;
         term *= (x/(2.L*k-1)) * (x/(2.L*k));
         sum += term;
         if (!isfinite(sum)) {
            cout << "Переполнение\n";
            return 1;
         }
      } while (k < m && term != 0);
   }
   cout << setprecision(14) << "S = " << sum << '\n';
}
