#ifndef CH1_P1_HPP
#define CH1_P1_HPP

#include <cassert>
#include <cstdint>
#include <set>
#include <stdexcept>

class NaturalNumber {
 private:
  uint32_t value;

 public:
  explicit NaturalNumber(uint32_t n) : value(n) {
  }

  bool Equal(const NaturalNumber& o) const {
    return *this == o;
  }

  NaturalNumber Add(const NaturalNumber& o) const {
    return *this + o;
  }

  NaturalNumber Subtract(const NaturalNumber& o) const {
    return *this - o;
  }

  NaturalNumber Multiply(const NaturalNumber& other) const {
    return *this * other;
  }

  NaturalNumber Divide(const NaturalNumber& other) const {
    return *this / other;
  }

  static NaturalNumber Zero() {
    return NaturalNumber(0);
  }

  bool IsZero() const {
    return value == 0;
  }

  bool IsGreater(const NaturalNumber& o) const {
    return *this > o;
  }

  bool IsLesser(const NaturalNumber& o) const {
    return *this < o;
  }

  NaturalNumber& operator+=(const NaturalNumber& o) {
    value += o.value;
    return *this;
  }

  NaturalNumber& operator-=(const NaturalNumber& o) {
    value -= o.value;
    return *this;
  }

  NaturalNumber& operator*=(const NaturalNumber& o) {
    value *= o.value;
    return *this;
  }

  NaturalNumber& operator/=(const NaturalNumber& o) {
    if (o.value == 0) {
      throw std::logic_error("divide by zero");
    }
    value /= o.value;
    return *this;
  }

  bool operator==(const NaturalNumber& o) const {
    return value == o.value;
  }

  bool operator!=(const NaturalNumber& o) const {
    return value != o.value;
  }

  bool operator>(const NaturalNumber& o) const {
    return value > o.value;
  }

  bool operator<(const NaturalNumber& o) const {
    return value < o.value;
  }

  bool operator>=(const NaturalNumber& o) const {
    return (*this > o || *this == o);
  }

  bool operator<=(const NaturalNumber& o) const {
    return (*this < o || *this == o);
  }

  NaturalNumber operator+(const NaturalNumber& o) const {
    return NaturalNumber(value + o.value);
  }

  NaturalNumber operator-(const NaturalNumber& o) const {
    return NaturalNumber(value - o.value);
  }

  NaturalNumber operator*(const NaturalNumber& o) const {
    return NaturalNumber(value * o.value);
  }

  NaturalNumber operator/(const NaturalNumber& o) const {
    if (o.value == 0) {
      throw std::logic_error("divide by zero");
    }
    return NaturalNumber(value / o.value);
  }

  NaturalNumber Successor() const {
    return NaturalNumber(value + 1);
  }

  NaturalNumber Predecessor() const {
    if (value == 0) {
      throw std::domain_error("there is no predecessor of 0");
    }
    return NaturalNumber(value - 1);
  }
};

class Set {
 private:
  std::set<int> elems;

 public:
  Set Create() {
    return Set();
  }

  void Insert(const int element) {
    elems.insert(element);
  }

  void Remove(const int element) {
    elems.erase(element);
  }

  bool IsIn(const int element) const {
    auto pos = elems.find(element);
    return pos != elems.end();
  }
};

class Bag {
 private:
  std::multiset<int> elems;

 public:
  Bag Create() {
    return Bag();
  }

  void Insert(const int element) {
    elems.insert(element);
  }

  void Remove(const int element) {
    elems.erase(element);
  }

  bool IsIn(const int element) const {
    auto pos = elems.find(element);
    return pos != elems.end();
  }
};

#endif
