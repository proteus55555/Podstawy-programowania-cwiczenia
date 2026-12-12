// Kata: Sum of positive (8 kyu)
// Link: https://www.codewars.com/kata/5715eaedb436cf5606000381/train/cpp
// Czego uczy: pętla zakresowa for (int num : vec), const std::vector<int>&, inicjalizacja akumulatora sum = 0
// Uwaga / pułapka: dla pustego wektora zwraca 0; zamiast sum = sum + num można krócej pisać sum += num

#include <vector>

int positive_sum(const std::vector<int>& vec) {
  int sum = 0;
  for (int num : vec) {
    if (num > 0) {
      sum = sum + num;
    }
  }
  return sum;
}