// Kata: Keep Hydrated! (8 kyu)
// Link: https://www.codewars.com/kata/582cb0224e56e068d800003c/train/cpp
// Czego uczy: zwracanie wartości z funkcji, konwersja double -> int (obcięcie części ułamkowej)
// Uwaga / pułapka: time * 0.5 ma typ double; jawny zapis bez warningu -Wconversion to static_cast<int>(time * 0.5)

int litres(double time) {
  return time * 0.5;
}