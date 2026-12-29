#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>
using namespace std;

template<class T>
void check(T a, T b) {
   T y = ((a-b)*(a-b) - (a*a-2*a*b)) / (b*b);
   cout << setprecision(numeric_limits<T>::max_digits10)
      << "y = " << y << ", |y-1| = " << abs(y-1) << '\n';
}
int main() {
   cout << "float: "; check(5.8f, 2.4f);
   cout << "double: "; check(5.8, 2.4);
}
