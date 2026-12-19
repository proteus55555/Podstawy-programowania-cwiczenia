// Kata: Next Featured Number Higher than a Given Value (7 kyu)
// Link: https://www.codewars.com/kata/56abc5e63c91630882000057/train/cpp
// Czego uczy: instrukcja continue, std::to_string, podwójna pętla do sprawdzania unikalności znaków, literał typu long (9876543201L)
// Uwaga / pułapka: 9876543201L to największa nieparzysta liczba o unikalnych cyfrach (suma cyfr 0..9 = 45, podzielna przez 3) — powyżej zwracamy -1; optymalizacja: po znalezieniu pierwszej nieparzystej wielokrotności 3 można skakać co n += 6 oraz przerwać pętlę przez break po wykryciu powtórki

#include <string>

long nextNumb(const long val) {
  for (long n = val + 1; n <= 9876543201L; n++) {
    if (n % 2 == 0) {
      continue;
    }
    if (n % 3 != 0) {
      continue;
    }

    std::string s = std::to_string(n);
    bool powtorka = false;

    for (size_t i = 0; i < s.size(); i++) {
      for (size_t j = i + 1; j < s.size(); j++) {
        if (s[i] == s[j]) {
          powtorka = true;
        }
      }
    }

    if (powtorka == false) {
      return n;
    }
  }

  return -1;
}
