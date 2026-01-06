#include <iostream>

int main (int argc, char *argv[]) {
  int side = 5;
  for (size_t i = 1; i <= side; i++) {
    for (size_t j = 1; j <= side; j++) {
      if (i == 1 || i == side || j == 1 || j == side) {
        std::cout << "*";
      } else {
      std::cout << " ";
      }
    }
    std::cout << "\n";
    
  }
  return 0;
}
