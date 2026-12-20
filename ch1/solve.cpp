#include <iostream>

#include "p10.hpp"

void p10() {
  NaturalNumber n = NaturalNumber(39);
  NaturalNumber m = NaturalNumber(3);
  NaturalNumber p = n + m;            // 42
  NaturalNumber q = n - m;            // 36
  NaturalNumber r = n * m;            // 117
  NaturalNumber s = n / m;            // 13
  NaturalNumber u = n.Successor();    // 40
  NaturalNumber v = m.Predecessor();  // 2
  bool isGreater = (n > m);           // true
  bool isEqual = (n == m);            // false

  Set set = Set();
  bool b;
  b = set.IsIn(0);  // false
  set.Insert(0);
  b = set.IsIn(0);  // true
  set.Remove(0);
  b = set.IsIn(0);  // false

  Bag bag = Bag();
  b = bag.IsIn(0);  // false
  bag.Insert(0);
  b = bag.IsIn(0);  // true
  bag.Insert(0);    // multiple entries
  bag.Remove(0);
  bag.IsIn(0);  // false
}

int main() {
  p10();

  return 0;
}
