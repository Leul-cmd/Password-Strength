#include <iostream>
#include <string>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 2) {
        cout << "Usage: ./password_check <password>\n";
        return 1;
    }

    string pw = argv[1];
    int len = static_cast<int>(pw.size());
    bool has_lower = false;
    bool has_upper = false;
    bool has_digit = false;
    bool has_symbol = false;

    for (int i = 0; i < len; i++) {
        char ch = pw[i];
        if (ch >= 'a' && ch <= 'z') {
            has_lower = true;
        } else if (ch >= 'A' && ch <= 'Z') {
            has_upper = true;
        } else if (ch >= '0' && ch <= '9') {
            has_digit = true;
        } else {
            has_symbol = true;
        }
    }

    int score = 0;
    if (len >= 8) score++;
    if (len >= 12) score++;
    if (has_lower) score++;
    if (has_upper) score++;
    if (has_digit) score++;
    if (has_symbol) score++;

    string rating = "Weak";
    if (score >= 5) {
        rating = "Strong";
    } else if (score >= 3) {
        rating = "Moderate";
    }

    cout << "Length: " << len << "\n";
    cout << "Rating: " << rating << " (" << score << "/6)\n";

    if (len < 8) {
        cout << "- Make the password at least 8 characters long\n";
    }
    if (!has_lower) {
        cout << "- Add at least one lowercase letter\n";
    }
    if (!has_upper) {
        cout << "- Add at least one uppercase letter\n";
    }
    if (!has_digit) {
        cout << "- Add at least one number\n";
    }
    if (!has_symbol) {
        cout << "- Add at least one symbol\n";
    }

    return 0;
}
