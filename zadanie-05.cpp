// Kata: Count of positives / sum of negatives (8 kyu)
// Link: https://www.codewars.com/kata/576bb71bbbcf0951d5000044/train/cpp
// Czego uczy: input.empty(), zwracanie std::vector<int> przez listę inicjalizacyjną ({} oraz {positive, negative}), pętla zakresowa + if / else if
// Uwaga / pułapka: 0 nie jest ani dodatnie, ani ujemne (dlatego x > 0 oraz else if (x < 0)); dla pustego wektora zwracamy pusty wektor {}, a nie {0, 0}

#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
  if (input.empty()) {
    return {};
  }
  int positive = 0;
  int negative = 0;

  for (int x : input) {
    if (x > 0) {
      positive++;
    } else if (x < 0) {
      negative += x;
    }
  }
  return {positive, negative};
}
