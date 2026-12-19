// Kata: Anagram Detection (7 kyu)
// Link: https://www.codewars.com/kata/529eef7a9194e0cbc1000255/train/cpp
// Czego uczy: modyfikacja znaków w miejscu przez referencję (for (char& c : s)), std::tolower (<cctype>), std::sort (<algorithm>) i porównanie napisów ==
// Uwaga / pułapka: bez & w pętli zmieniałaby się tylko kopia znaku; std::tolower na ujemnym char to UB, więc bezpieczniej rzutować na unsigned char (std::tolower(static_cast<unsigned char>(c)))

#include <string>
#include <algorithm>
#include <cctype>

bool isAnagram(std::string test, std::string original) {
  if (test.size() != original.size()) {
    return false;
  }

  for (char& c : test) {
    c = std::tolower(c);
  }
  for (char& c : original) {
    c = std::tolower(c);
  }

  std::sort(test.begin(), test.end());
  std::sort(original.begin(), original.end());

  return test == original;
}
