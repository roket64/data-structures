#ifndef CH1_P20_HPP
#define CH1_P20_HPP

#include <cstdint>
#include <exception>

int DivZero(int a, int b, int c) {
  if (a < 0 && b < 0 && c < 0) {
    throw 1;
  }
  if (a == 0 && b == 0 && c == 0) {
    throw 2;
  }

  return a + b * c + b / c;
}

void p20_main() {
  try {
    // int n = DivZero(-1, -1, -1);  // throws 1
    int n = DivZero(0, 0, 0);  // throws 2
  } catch (int e) {
    if (e == 1) {
      std::cout << "exit code 1\n";
    }
    if (e == 2) {
      std::cout << "exit code 2\n";
    }
  }
}

int Sum(int* array, int n) {
  if (n < 0) {
    throw std::invalid_argument("length cannot be negative");
  }

  int sum = 0;
  for (int i = 0; i < n; ++i) {
    sum += array[i];
  }
  return sum;
}

#endif