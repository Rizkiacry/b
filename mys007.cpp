#include <iostream>

int main (int argc, char *argv[]) {
  int size = 6;
  for (size_t i = 1; i <= size; i++) {
    for (size_t j = 1; j <= size; j++) {
      if ((i + j) % 2 == 0) {
        std::cout << "#";
      } else {
        std::cout << " ";
      }
    }
      std::cout << "\n";
  }
  return 0;
}
