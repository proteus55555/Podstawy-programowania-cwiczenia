// Kata: Tram Capacity (7 kyu)
// Link: https://www.codewars.com/kata/5b190aa7803388ec97000054/train/cpp
// Czego uczy: równoległa iteracja po dwóch wektorach (const std::vector<int>&) pętlą indeksowaną for, śledzenie bieżącego stanu i maksimum (running max)
// Uwaga / pułapka: iterujemy do stops (nie a.size(), bo wektory w testach mogą być dłuższe); najpierw wysiadają (a[i]), potem wsiadają (b[i]) i dopiero aktualizujemy max; z <algorithm> można użyć maxpeople = std::max(maxpeople, people)

#include <vector>

int tram(int stops, const std::vector<int>& a, const std::vector<int>& b) {
  int people = 0;
  int maxpeople = 0;

  for (int i = 0; i < stops; i++) {
    people -= a[i];
    people += b[i];

    if (people > maxpeople) {
      maxpeople = people;
    }
  }
  return maxpeople;
}
