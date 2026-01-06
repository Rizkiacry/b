#include <iostream>

int main (int argc, char *argv[]) {
  int rows = 5;
  for (size_t i = 1; i <= rows; i++) {
    for (size_t spaces = 1; spaces <= rows-i; spaces++) {
      std::cout << " ";
    }
    for (size_t stars = 1; stars <= 2*i-1; stars++) {
      std::cout << "*";
      
    }
    std::cout << "\n";
  }

  for (size_t i = rows-1; i >= 1; i--) {
    for (size_t spaces = 1; spaces <= rows-i; spaces++) {
      std::cout << " ";
    }
    for (size_t stars = 1; stars <= 2*i-1; stars++) {
      std::cout << "*";
    }
    std::cout << "\n";
  }
  return 0;
}
