# Codewars — C++ (Ćwiczenia UKW)

Indeks rozwiązanych zadań z Codewars wraz ze skróconymi notatkami do szybkiego przypomnienia przed zajęciami i obroną projektu „Koło Fortuny”.

## Lista zadań

| Plik | Zajęcia | Zadanie (Kata) | Poziom | Kluczowy koncept / pułapka |
|---|---|---|---|---|
| [`zadanie-01.cpp`](zadanie-01.cpp) | 28.11.2026 | [Keep Hydrated!](https://www.codewars.com/kata/582cb0224e56e068d800003c/train/cpp) | 8 kyu | Niejawna konwersja `double` → `int` (obcięcie ułamka w stronę zera) vs jawne `static_cast<int>` |
| [`zadanie-02.cpp`](zadanie-02.cpp) | 28.11.2026 | [Sum of positive](https://www.codewars.com/kata/5715eaedb436cf5606000381/train/cpp) | 8 kyu | `const std::vector<int>&` (referencja tylko do odczytu), pętla zakresowa `for (int num : vec)`, pusty wektor = `0` |
| [`zadanie-03.cpp`](zadanie-03.cpp) | 28.11.2026 | [Rock Paper Scissors!](https://www.codewars.com/kata/5672a98bdbdd995fad00000f/train/cpp) | 8 kyu | Porównywanie `std::string` (`==`), operator `&&`, wczesny `return` (zbędne `else` i nieosiągalne `return ""`) |
| [`zadanie-04.cpp`](zadanie-04.cpp) | 28.11.2026 | [Array plus array](https://www.codewars.com/kata/5a2be17aee1aaefe2a000151/train/cpp) | 8 kyu | Sumowanie dwóch `std::vector<int>` w dwóch pętlach zakresowych (`+=`), obsługa różnych długości / pustych wektorów |
| [`zadanie-05.cpp`](zadanie-05.cpp) | 12.12.2026 | [Count of positives / sum of negatives](https://www.codewars.com/kata/576bb71bbbcf0951d5000044/train/cpp) | 8 kyu | `input.empty()` → `{}`, zwracanie `{positive, negative}`, `0` pomijane (`x > 0` vs `x < 0`) |
| [`zadanie-06.cpp`](zadanie-06.cpp) | 12.12.2026 | [Convert number to reversed array of digits](https://www.codewars.com/kata/5583090cbe83f4fd8c000051/train/cpp) | 8 kyu | Pętla `do-while` obsługuje `n == 0` → `{0}`, rozbijanie cyfr przez `n % 10` i `n /= 10` + `push_back` |
| [`zadanie-07.cpp`](zadanie-07.cpp) | 12.12.2026 | [Sum without highest and lowest number](https://www.codewars.com/kata/576b93db1129fcf2200001e6/train/cpp) | 8 kyu | Jednoprzebiegowe `min`/`max`/`total` (`O(n)`), `numbers.size() < 3` chroni `numbers[0]`, usuwa po 1 kopii duplikatów |
| [`zadanie-08.cpp`](zadanie-08.cpp) | 13.12.2026 | [Swap Values](https://www.codewars.com/kata/5388f0e00b24c5635e000fc6/train/cpp) | 8 kyu | Przekazywanie przez referencję (`std::pair<int, int>&`), `std::swap` na `.first` i `.second` (bez `&` zmieniałaby się kopia) |
| [`zadanie-09.cpp`](zadanie-09.cpp) | 13.12.2026 | [Quarter of the year](https://www.codewars.com/kata/5ce9c1000bab0b001134f5af/train/cpp) | 8 kyu | Wczesny `return` bez zbędnych `else`, kolejność warunków progowych (`<= 3`, `<= 6`, `<= 9`); skrót: `(month + 2) / 3` |
| [`zadanie-10.cpp`](zadanie-10.cpp) | 13.12.2026 | [How good are you really?](https://www.codewars.com/kata/5601409514fc93442500010b/train/cpp) | 8 kyu | Średnia w `double` (bez obcinania jak w `int / int`), `size() + 1`, końcowy `if/else` można skrócić do `return yourPoints > average;` |
| [`zadanie-11.cpp`](zadanie-11.cpp) | 13.12.2026 | [Is the string uppercase?](https://www.codewars.com/kata/56cd44e1aa4ac7879200010b/train/cpp) | 8 kyu | Iteracja `for (char c : s)`, zakres ASCII `'a'..'z'`, wczesny `return false` (ignoruje spacje, cyfry i znaki specjalne) |
| [`zadanie-12.cpp`](zadanie-12.cpp) | 19.12.2026 | [Grasshopper - Terminal game move function](https://www.codewars.com/kata/563a631f7cbbc236cf0000c2/train/cpp) | 8 kyu | Funkcja z dwoma parametrami `int`, priorytet operatorów (`*` przed `+`), bezpośredni `return position + roll * 2` |
| [`zadanie-13.cpp`](zadanie-13.cpp) | 19.12.2026 | [Sorted? yes? no? how?](https://www.codewars.com/kata/580a4734d6df748060000045/train/cpp) | 7 kyu | Jednoprzebiegowe dwie flagi `bool` (`O(n)`), pętla od `i = 1` (`size_t` bez underflow), ostre `<`/`>` dopuszczają duplikaty; STL: `std::is_sorted` |
| [`zadanie-14.cpp`](zadanie-14.cpp) | 19.12.2026 | [Anagram Detection](https://www.codewars.com/kata/529eef7a9194e0cbc1000255/train/cpp) | 7 kyu | Modyfikacja w miejscu przez `for (char& c : s)`, `std::tolower` (uwaga na `static_cast<unsigned char>`), `std::sort` (`O(n log n)`) i `test == original` |
| [`zadanie-15.cpp`](zadanie-15.cpp) | 19.12.2026 | [Next Featured Number Higher than a Given Value](https://www.codewars.com/kata/56abc5e63c91630882000057/train/cpp) | 7 kyu | `continue` do filtrowania (`% 2`, `% 3`), `std::to_string` + podwójna pętla na duplikaty cyfr, górny limit `9876543201L` (`-1` powyżej) |
| [`zadanie-21.cpp`](zadanie-21.cpp) | 19.12.2026 | [Tram Capacity](https://www.codewars.com/kata/5b190aa7803388ec97000054/train/cpp) | 7 kyu | Równoległa iteracja po dwóch `const std::vector<int>&` do `stops`, bieżący stan (`-= a[i]`, `+= b[i]`) i śledzenie maksimum (`std::max`) |

---

## Szablon nagłówka do kolejnych plików (kopiuj-wklej)

```cpp
// Kata: <Nazwa zadania> (<poziom> kyu)
// Link: <URL z Codewars>
// Czego uczy: <1 linijka — użyte elementy C++>
// Uwaga / pułapka: <1 linijka — edge case lub lepszy zapis z Solutions>
```

> **Tip w VS Code (macOS):** przed commitem wciśnij `Shift + Option + F`, żeby automatycznie wyrównać wcięcia w pliku `.cpp`.
