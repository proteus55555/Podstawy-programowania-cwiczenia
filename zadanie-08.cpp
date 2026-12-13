// Kata: Swap Values (8 kyu)
// Link: https://www.codewars.com/kata/5388f0e00b24c5635e000fc6/train/cpp
// Czego uczy: przekazywanie przez referencję (std::pair<int, int>&), std::swap, pola .first i .second
// Uwaga / pułapka: bez & (przez wartość) zamiana zaszłaby tylko na kopii; od C++11 std::swap jest już w <utility>, więc <algorithm> nie jest konieczne

#include <utility>
#include <algorithm>

void swap_pair(std::pair<int, int>& pair) {
  std::swap(pair.first, pair.second);
}
