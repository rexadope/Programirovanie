#include <iostream>
using namespace std;

int main() {
   int n, x;
   if (!(cin >> n) || n < 0) return 1;
   long long sum = 0;
   for (long long i = 1; i <= n; ++i) {
      if (!(cin >> x)) return 1;
      if (i % 3 == 0) sum += x;
   }
   cout << "Сумма = " << sum << '\n';
}
