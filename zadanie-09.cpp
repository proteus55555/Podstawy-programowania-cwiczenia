// Kata: Quarter of the year (8 kyu)
// Link: https://www.codewars.com/kata/5ce9c1000bab0b001134f5af/train/cpp
// Czego uczy: kaskada instrukcji if z wczesnym return (bez zbędnych else), podział zakresu na przedziały
// Uwaga / pułapka: kolejność warunków ma znaczenie (<= 3, <= 6, <= 9); z Solutions — krótszy zapis na dzieleniu całkowitym to return (month + 2) / 3;

int quarter_of(int month) {
  if (month <= 3) {
    return 1;
  }
  if (month <= 6) {
    return 2;
  }
  if (month <= 9) {
    return 3;
  }
  return 4;
}
