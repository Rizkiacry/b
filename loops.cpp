#include <iostream>
using namespace std;

int main() {
    // We'll keep all shapes in separate blocks to use fresh variables each time
    
    // ========== 1. Right Triangle (Simple) ==========
    {
        cout << "--- Right Triangle ---" << endl;
        int rows = 5;
        for (int i = 1; i <= rows; i++) {          // i = current row
            for (int j = 1; j <= i; j++) {         // j = stars per row
                cout << "* ";
            }
            cout << endl; // New line after each row
        }
        cout << endl;
    }

    // ========== 2. Inverted Right Triangle ==========
    {
        cout << "--- Inverted Right Triangle ---" << endl;
        int rows = 5;
        for (int i = rows; i >= 1; i--) {          // Start from max, go down
            for (int j = 1; j <= i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 3. Pyramid (with spaces) ==========
    {
        cout << "--- Pyramid ---" << endl;
        int rows = 5;
        for (int i = 1; i <= rows; i++) {
            // Print spaces first (decreasing)
            for (int spaces = 1; spaces <= rows - i; spaces++) {
                cout << "  ";
            }
            // Print stars (increasing: 2*i - 1)
            for (int stars = 1; stars <= 2 * i - 1; stars++) {
                cout << "* ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 4. Inverted Pyramid ==========
    {
        cout << "--- Inverted Pyramid ---" << endl;
        int rows = 5;
        for (int i = rows; i >= 1; i--) {
            for (int spaces = 1; spaces <= rows - i; spaces++) {
                cout << "  ";
            }
            for (int stars = 1; stars <= 2 * i - 1; stars++) {
                cout << "* ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 5. Diamond (combines pyramid + inverted pyramid) ==========
    {
        cout << "--- Diamond ---" << endl;
        int rows = 5;
        
        // Top half (pyramid)
        for (int i = 1; i <= rows; i++) {
            for (int spaces = 1; spaces <= rows - i; spaces++) {
                cout << " ";
            }
            for (int stars = 1; stars <= 2 * i - 1; stars++) {
                cout << "*";
            }
            cout << endl;
        }
        
        // Bottom half (inverted pyramid, starts from rows-1)
        for (int i = rows - 1; i >= 1; i--) {
            for (int spaces = 1; spaces <= rows - i; spaces++) {
                cout << " ";
            }
            for (int stars = 1; stars <= 2 * i - 1; stars++) {
                cout << "*";
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 6. Hollow Square ==========
    {
        cout << "--- Hollow Square ---" << endl;
        int side = 5;
        for (int i = 1; i <= side; i++) {
            for (int j = 1; j <= side; j++) {
                // Print * only on borders
                if (i == 1 || i == side || j == 1 || j == side) {
                    cout << "* ";
                } else {
                    cout << "  ";
                }
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 7. Hollow Triangle ==========
    {
        cout << "--- Hollow Triangle ---" << endl;
        int rows = 5;
        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= i; j++) {
                // Print * only on left/right edges or last row
                if (j == 1 || j == i || i == rows) {
                    cout << "* ";
                } else {
                    cout << "  ";
                }
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 8. Number Pattern (Counting) ==========
    {
        cout << "--- Number Pattern (Sequential) ---" << endl;
        int rows = 5;
        int count = 1;
        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= i; j++) {
                cout << count << " ";
                count++;
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 9. Pascal's Triangle ==========
    {
        cout << "--- Pascal's Triangle ---" << endl;
        int rows = 6;
        for (int i = 0; i < rows; i++) {
            // Print spaces
            for (int spaces = 0; spaces < rows - i; spaces++) {
                cout << "  ";
            }
            
            int value = 1;
            // Print numbers in each row (binomial coefficients)
            for (int j = 0; j <= i; j++) {
                cout << value << "   ";
                value = value * (i - j) / (j + 1); // Mathematical formula
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 10. Checkerboard Pattern ==========
    {
        cout << "--- Checkerboard ---" << endl;
        int size = 6;
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                // Alternate based on sum of coordinates
                if ((i + j) % 2 == 0) {
                    cout << "# ";
                } else {
                    cout << "  ";
                }
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}

