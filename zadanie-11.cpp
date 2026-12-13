// Kata: Is the string uppercase? (8 kyu)
// Link: https://www.codewars.com/kata/56cd44e1aa4ac7879200010b/train/cpp
// Czego uczy: iterowanie po znakach const std::string& (for (char c : s)), zakres ASCII ('a'..'z'), wczesny return false
// Uwaga / pułapka: szukanie małej litery poprawnie ignoruje spacje, cyfry i znaki specjalne (pusty napis -> true); alternatywa z <cctype> to std::islower(static_cast<unsigned char>(c))

#include <string>

bool is_uppercase(const std::string &s) {
  for (char c : s) {
    if (c >= 'a' && c <= 'z') {
      return false;
    }
  }
  return true;
}
