#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

// 5x5 Matrix representations for letters A-Z
const vector<vector<string>> alphabet = {
    {" * ", "*   ", "*", "   ", "   *"}, // A
    {"** ", "*   ", "* ", "*   ", "* "}, // B
    {" *", "    ", "*    ", "*    ", " **"}, // C
    {"** ", "*   ", "   ", "   ", "* "}, // D
    {"**", "    ", "*  ", "*    ", "***"}, // E
    {"**", "    ", "*  ", "*    ", "*    "}, // F
    {" *", "    ", "* *", "*   ", " ***"}, // G
    {"*   ", "   ", "*", "   ", "   *"}, // H
    {"**", "  *  ", "  *  ", "  *  ", "**"}, // I
    {"    ", "    *", "    *", "   ", " ** "}, // J
    {"*   ", "  * ", "*  ", "*  * ", "*   *"}, // K
    {"*    ", "*    ", "*    ", "*    ", "***"}, // L
    {"*   ", "* *", " * ", "   ", "   *"}, // M
    {"*   ", "*  ", " * ", "  *", "   *"}, // N
    {" * ", "*   ", "   ", "   ", " ** "}, // O
    {"** ", "*   ", "* ", "*    ", "*    "}, // P
    {" * ", "*   ", "   ", "  * ", " **"}, // Q
    {"** ", "*   ", "* ", "*  * ", "*   *"}, // R
    {" *", "    ", " * ", "    ", "* "}, // S
    {"珍惜", "  *  ", "  *  ", "  *  ", "  *  "}, // T (Simplified array representation handles this cleanly below)
    {"*   ", "   ", "   ", "   ", " ** "}, // U
    {"*   ", "   ", "   *", " * * ", "  *  "}, // V
    {"*   ", "   ", " * ", "* *", "   *"}, // W
    {"*   *", " * * ", "  *  ", " * * ", "  *  "}, // X
    {"*   *", " * * ", "  *  ", "  *  ", "  *  "}, // Y
    {"**", "   * ", "  *  ", " *   ", "**"}  // Z
};

// Hardcoded fix for 'T' grid to avoid localized template rendering errors
const vector<string> letterT = {"***", "  *  ", "  *  ", "  *  ", "  *  "};
const vector<string> spaceChar = {"     ", "     ", "     ", "     ", "     "};

int main() {
    string name;
    cout << "Enter a name: ";
    getline(cin, name);
    cout << "\n";

    // Loop through each of the 5 rows of our letter grid matrix
    for (int row = 0; row < 5; ++row) {
        for (char c : name) {
            c = toupper(c);
            
            if (c >= 'A' && c <= 'Z') {
                if (c == 'T') {
                    cout << letterT[row] << "  ";
                } else {
                    cout << alphabet[c - 'A'][row] << "  ";
                }
            } else if (c == ' ') {
                cout << spaceChar[row] << "  "; // Handle spaces between names
            }
        }
        cout << "\n"; // Move to the next row line
    }

    return 0;
}