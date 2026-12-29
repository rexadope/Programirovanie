#include <iostream>
using namespace std;

int main() {
   int x;
   long double sum = 0;
   long long n = 0;
   while (true) {
      if (!(cin >> x)) return 1;
      if (x == 0) break;
      sum += x;
      ++n;
   }
   if (n == 0) cout << "Нет чисел\n";
   else cout << "Среднее = " << sum/n << '\n';
}
