// Kata: Sum without highest and lowest number (8 kyu)
// Link: https://www.codewars.com/kata/576b93db1129fcf2200001e6/train/cpp
// Czego uczy: wyznaczanie min, max i sumy w jednym przebiegu pętli (O(n)), const std::vector<int>&, walidacja numbers.size() < 3
// Uwaga / pułapka: warunek size() < 3 chroni przed odczytem numbers[0] z pustego wektora i obsługuje wektory 0–2-elementowe; odjęcie min i max usuwa dokładnie po jednym wystąpieniu nawet przy duplikatach

#include <vector>

int sum(const std::vector<int>& numbers)
{
  if (numbers.size() < 3) {
    return 0;
  }

  int total = 0;
  int mintotal = numbers[0];
  int maxtotal = numbers[0];

  for (int x : numbers) {
    total += x;
    if (x < mintotal) {
      mintotal = x;
    }
    if (x > maxtotal) {
      maxtotal = x;
    }
  }
  return total - mintotal - maxtotal;
}
