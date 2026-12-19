// Kata: Grasshopper - Terminal game move function (8 kyu)
// Link: https://www.codewars.com/kata/563a631f7cbbc236cf0000c2/train/cpp
// Czego uczy: funkcja z dwoma parametrami int, priorytet operatorów (* przed +), bezpośredni return wyrażenia arytmetycznego
// Uwaga / pułapka: mnożenie ma wyższy priorytet niż dodawanie, więc nawiasy wokół roll * 2 nie są wymagane (w przeciwieństwie do (position + roll) * 2, które dałoby błędny wynik)

int move(int position, int roll) {
  return position + roll * 2;
}
