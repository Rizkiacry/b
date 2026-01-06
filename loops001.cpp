
#include <iostream>
using namespace std;

int main() {
    
    // ========== 1. WHILE Loop Pyramid (same as for loop but different syntax) ==========
    {
        cout << "--- WHILE Loop Pyramid ---" << endl;
        int rows = 5;
        int i = 1;
        while (i <= rows) {
            int spaces = 1;
            while (spaces <= rows - i) {
                cout << " ";
                spaces++;
            }
            int stars = 1;
            while (stars <= 2 * i - 1) {
                cout << "*";
                stars++;
            }
            cout << endl;
            i++;
        }
        cout << endl;
    }

    // ========== 2. DO-WHILE Loop (guarantees at least one run) ==========
    {
        cout << "--- DO-WHILE Right Triangle ---" << endl;
        int rows = 5;
        int i = 1;
        do {
            int j = 1;
            do {
                cout << "* ";
                j++;
            } while (j <= i);
            cout << endl;
            i++;
        } while (i <= rows);
        cout << endl;
    }

    // ========== 3. FOR Loop with Multiple Variables ==========
    {
        cout << "--- Same-line Decrement Loop ---" << endl;
        // i increases, j decreases, both in same loop header!
        for (int i = 1, j = 5; i <= 5; i++, j--) {
            cout << "i=" << i << ", j=" << j << endl;
        }
        cout << endl;
    }

    // ========== 4. ZIGZAG Pattern (changes direction mid-loop) ==========
    {
        cout << "--- Zigzag Pattern ---" << endl;
        int rows = 5, cols = 9;
        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= cols; j++) {
                // Print * only if (i+j) is divisible by 4 with remainder 0 or 2
                if ((i + j) % 4 == 0 || (i + j - 2) % 4 == 0) {
                    cout << "*";
                } else {
                    cout << " ";
                }
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 5. BREAK Statement (escape early) ==========
    {
        cout << "--- Triangle that STOPS at Row 3 ---" << endl;
        for (int i = 1; i <= 5; i++) {
            if (i == 4) break;  // EXIT completely when i reaches 4
            
            for (int j = 1; j <= i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
        cout << "(Stopped early because of break!)" << endl;
        cout << endl;
    }

    // ========== 6. CONTINUE Statement (skip one iteration) ==========
    {
        cout << "--- Triangle with MISSING Row 3 ---" << endl;
        for (int i = 1; i <= 5; i++) {
            if (i == 3) {
                cout << "(Skipped row 3)" << endl;
                continue;  // Skip this iteration, go to i=4
            }
            
            for (int j = 1; j <= i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 7. 3-Level Nested Loop (3D effect) ==========
    {
        cout << "--- 3-Level Nested (Cube Layers) ---" << endl;
        int layers = 3;
        for (int z = 1; z <= layers; z++) {
            cout << "Layer " << z << ":" << endl;
            for (int i = 1; i <= 3; i++) {
                for (int j = 1; j <= 3; j++) {
                    cout << "[" << i << "," << j << "] ";
                }
                cout << endl;
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 8. Array-Based Pattern (iterate over data) ==========
    {
        cout << "--- Pattern from Array Values ---" << endl;
        int data[] = {3, 1, 4, 2, 5};
        int n = 5;
        
        // Outer loop goes through array elements
        for (int idx = 0; idx < n; idx++) {
            int stars = data[idx];  // Stars count comes from array!
            for (int j = 0; j < stars; j++) {
                cout << "*";
            }
            cout << " (" << stars << " stars)" << endl;
        }
        cout << endl;
    }

    // ========== 9. REVERSE Inner Loop (palindrome effect) ==========
    {
        cout << "--- Hourglass (reverse inner loop) ---" << endl;
        int rows = 5;
        
        // Top half: normal
        for (int i = rows; i >= 1; i--) {
            for (int j = 1; j <= i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
        
        // Bottom half: NOTICE j goes from 2 to rows (skips 1)
        for (int i = 2; i <= rows; i++) {
            for (int j = 1; j <= i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 10. Nested WHILE with FLAG variable ==========
    {
        cout << "--- Spiral Pattern (FLAG controlled) ---" << endl;
        int n = 5;
        int num = 1;
        int top = 0, bottom = n-1, left = 0, right = n-1;
        int spiral[5][5] = {0};
        
        while (num <= n*n) {
            // Print top row left→right
            for (int i = left; i <= right && num <= n*n; i++) {
                spiral[top][i] = num++;
            }
            top++;
            
            // Print right column top→bottom
            for (int i = top; i <= bottom && num <= n*n; i++) {
                spiral[i][right] = num++;
            }
            right--;
            
            // Print bottom row right→left
            for (int i = right; i >= left && num <= n*n; i--) {
                spiral[bottom][i] = num++;
            }
            bottom--;
            
            // Print left column bottom→top
            for (int i = bottom; i >= top && num <= n*n; i--) {
                spiral[i][left] = num++;
            }
            left++;
        }
        
        // Display the spiral
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                printf("%2d ", spiral[i][j]);  // printf for formatting
            }
            cout << endl;
        }
        cout << endl;
    }

    // ========== 11. Infinite Loop with BREAK ==========
    {
        cout << "--- User-Controlled Loop ---" << endl;
        int count = 0;
        while (true) {  // Infinite loop!
            count++;
            cout << "Loop #" << count << endl;
            
            if (count == 3) {
                cout << "Breaking at 3!" << endl;
                break;  // Escape infinite loop
            }
        }
        cout << endl;
    }

    // ========== 12. NESTED BREAK (only breaks inner loop) ==========
    {
        cout << "--- Triangle with MISSING Column 3 ---" << endl;
        for (int i = 1; i <= 5; i++) {
            for (int j = 1; j <= 5; j++) {
                if (j == 3) break;  // Only breaks INNER loop!
                cout << j << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}
