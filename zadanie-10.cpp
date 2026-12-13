// Kata: How good are you really? (8 kyu)
// Link: https://www.codewars.com/kata/5601409514fc93442500010b/train/cpp
// Czego uczy: liczenie średniej w typie double (uniknięcie dzielenia całkowitego), vector::size(), funkcja zwracająca bool
// Uwaga / pułapka: double sum zapobiega obcięciu ułamka przy dzieleniu przez students; końcowy if/else można skrócić do samego return yourPoints > average;

#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
  double sum = 0;

  for (int x : classPoints) {
    sum += x;
  }

  sum += yourPoints;

  int students = classPoints.size() + 1;
  double average = sum / students;

  if (yourPoints > average) {
    return true;
  } else {
    return false;
  }
}
