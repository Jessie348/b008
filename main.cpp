#include <iostream>
#include <string>
#include <vector>
#include <sstream>

using namespace std;

int main() {
    string s, line;
    
    if (getline(cin, s)) {
        vector<bool> skip(s.length() + 1, false);
        
        if (getline(cin, line)) {
            stringstream ss(line);
            int pos;
            while (ss >> pos) {
                if (pos >= 1 && pos <= (int)s.length()) {
                    skip[pos] = true;
                }
            }
        }
        
        for (int i = 0; i < (int)s.length(); i++) {
            if (!skip[i + 1]) {
                cout << s[i];
            }
        }
        cout << "\n";
    }
    
    return 0;
}