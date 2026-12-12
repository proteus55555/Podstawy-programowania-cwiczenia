// Kata: Array plus array (8 kyu)
// Link: https://www.codewars.com/kata/5a2be17aee1aaefe2a000151/train/cpp
// Czego uczy: sumowanie dwóch std::vector<int> w dwóch pętlach zakresowych for (int x : ...), operator +=
// Uwaga / pułapka: wektory mogą mieć różne długości lub być puste (dwie osobne pętle są bezpieczne); sygnatura kata przekazuje je przez wartość (kopia), we własnym kodzie lepiej const std::vector<int>&

#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
  int sum = 0;
  for (int x : a) {
    sum += x;
  }
  for (int x : b) {
    sum += x;
  }
  return sum;
}
