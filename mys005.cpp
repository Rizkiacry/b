#include <iostream>

int main (int argc, char *argv[]) {
  int rows = 5;
  int count = 1;

  for (size_t i= 1; i <= rows; i++) {
    for (size_t j = 1; j <= i; j++) {
      std::cout << count << " ";
      count++;
    }
    std::cout << "\n";
  }
  std::cout << "\n";
  return 0;
}
