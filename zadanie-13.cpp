// Kata: Sorted? yes? no? how? (7 kyu)
// Link: https://www.codewars.com/kata/580a4734d6df748060000045/train/cpp
// Czego uczy: jednoprzebiegowe sprawdzanie monotoniczności (O(n)) dwoma flagami bool, pętla od i = 1 z size_t i porównywanie sąsiadów (numbers[i] vs numbers[i - 1])
// Uwaga / pułapka: start od i = 1 (zamiast i < size() - 1) chroni przed underflow size_t dla pustego wektora; ostre < i > poprawnie dopuszczają duplikaty; z <algorithm> alternatywa to std::is_sorted

#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int> &numbers) {
  bool ascending = true;
  bool descending = true;

  for (size_t i = 1; i < numbers.size(); i++) {
    if (numbers[i] < numbers[i - 1]) {
      ascending = false;
    }
    if (numbers[i] > numbers[i - 1]) {
      descending = false;
    }
  }
  if (ascending) {
    return "yes, ascending";
  }
  if (descending) {
    return "yes, descending";
  }
  return "no";
}
