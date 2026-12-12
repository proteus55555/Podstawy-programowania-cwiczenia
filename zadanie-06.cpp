// Kata: Convert number to reversed array of digits (8 kyu)
// Link: https://www.codewars.com/kata/5583090cbe83f4fd8c000051/train/cpp
// Czego uczy: pętla do-while, wydobywanie kolejnych cyfr (n % 10 i n /= 10), std::vector<int>::push_back
// Uwaga / pułapka: pętla do-while automatycznie obsługuje przypadek brzegowy n == 0 -> {0} (zwykłe while zwróciłoby pusty wektor); wynik n % 10 (unsigned long) jest niejawnie konwertowany na int

#include <vector>

std::vector<int> digitize(unsigned long n)
{
  std::vector<int> cyfra;

  do {
    cyfra.push_back(n % 10);
    n /= 10;
  } while (n > 0);

  return cyfra;
}
