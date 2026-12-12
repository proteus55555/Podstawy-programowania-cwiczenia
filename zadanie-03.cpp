// Kata: Rock Paper Scissors! (8 kyu)
// Link: https://www.codewars.com/kata/5672a98bdbdd995fad00000f/train/cpp
// Czego uczy: porównywanie std::string operatorem ==, operator logiczny &&, wczesny return w instrukcjach if
// Uwaga / pułapka: po return w if słowo else oraz końcowe return "" są zbędne (nieosiągalne); 3 warunki wygranej P1 można połączyć przez ||

#include <string>

std::string rps(const std::string& p1, const std::string& p2)
{
  if (p1 == p2) {
    return "Draw!";
  }
  if (p1 == "rock" && p2 == "scissors") {
    return "Player 1 won!";
  }
  if (p1 == "paper" && p2 == "rock") {
    return "Player 1 won!";
  }
  if (p1 == "scissors" && p2 == "paper") {
    return "Player 1 won!";
  }
  else
    return "Player 2 won!";
  return "";
}
