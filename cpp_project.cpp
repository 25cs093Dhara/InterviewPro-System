#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool contains(string text, string word) {
    int n = text.length();
    int m = word.length();

    for (int i = 0; i <= n - m; i++) {
            int j;
        for (j = 0; j < m; j++) {
            if (text[i + j] != word[j])
                break;
        }
        if (j == m) return true;
    }
    return false;
}

class Candidate {
private:
    string name;
    int score;

public:
    void getDetails() {
        cout << "==== Interview System ====" << endl;
        cout << "Enter Your Name: ";
        getline(cin, name);
        score = 0;
    }
    void addScore(int m) { score += m; }
    int getScore() { return score; }
    string getName() { return name; }
};

string toLower(string s) {
    for (int i = 0; i < s.length(); i++)
        s[i] = tolower(s[i]);
    return s;
}

int evaluate(string ans, string key1, string key2) {
    ans = toLower(ans);
    int marks = 0;
    if (contains(ans, key1)) marks += 3;
    if (contains(ans, key2)) marks += 3;
    return marks;
}

int main() {
    Candidate c;
    c.getDetails();

    string ans;
    int total = 0;

    cout << "\n==== Interview Start ====\n";

    cout << "\nExplain OOP:\n";
    getline(cin, ans);
    total += evaluate(ans, "class", "object");

    cout << "\nAre you comfortable with C++? (yes/no):\n";
    getline(cin, ans);
    if (contains(toLower(ans), "yes")) total += 5;

    cout << "\nBenefit of classes?:\n";
    getline(cin, ans);
    total += evaluate(ans, "data", "function");

    cout << "\nHow do you work in a team?:\n";
    getline(cin, ans);
    total += evaluate(ans, "team", "hard");

    cout << "\nWhy should we hire you?:\n";
    getline(cin, ans);
    total += evaluate(ans, "learn", "work");

    c.addScore(total);

    cout << "\n==== Results ====\n";
    cout << "Candidate: " << c.getName() << "\nScore: " << c.getScore() << "/25" << endl;

    if (c.getScore() >= 15) cout << "Status: Congratulations....You are Selected!!!" << endl;
    else cout << "Status: You are Rejected!!(BEST WISHES FOR YOUR NEXT TIME...)" << endl;

    ofstream file("result.txt", ios::app);
    file << c.getName() << " - Score: " << c.getScore() << endl;
    file.close();

    return 0;
}
