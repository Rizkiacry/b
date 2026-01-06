
#include <iostream>


int main (int argc, char *argv[]) {
  
  int rows = 5;
  for (size_t i = 1; i <= rows; i++) {
    for (size_t j = 1; j <= i; j++) {
      if (i == 1 || i == rows || j == 1 || j == i) {
        std::cout << "*";
      }
      else {
        std::cout << " ";
      }
    }
  std::cout << "\n";
  }
  std::cout << "\n";

}
