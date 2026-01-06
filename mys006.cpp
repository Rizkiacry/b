#include <iostream>

int main (int argc, char *argv[]) {
  int rows = 5;
  for (size_t i = 0; i <= rows; i++) {
    for (size_t spaces = 1; spaces <= rows-i; spaces++) {
      std::cout << " ";
    } 
    int value = 1;

      for (size_t j = 0; j <= i; j++) {
        std::cout << value << " ";
        value = value * (i - j) / (j + 1);
      } 
      std::cout << "\n";
  }
  return 0;
}
