// Exercise 2: Unordered Map with Multiple Values

#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    unordered_map<string, vector<int>> studentScores;

    // Task 1: Add test scores
    studentScores["Dara"] = {85, 90, 88};
    studentScores["Sokha"] = {92, 95, 89};

    // Task 2: Calculate and print average score for each student
    cout << "=== Average Scores ===" << endl;
    for (const auto& pair : studentScores) {
        string name = pair.first;
        vector<int> scores = pair.second;

        int total = 0;
        for (int score : scores) {
            total += score;
        }

        double average = static_cast<double>(total) / scores.size();
        cout << name << " : " << average << endl;
    }

    // Print number of scores before adding new score
    cout << "\n=== Number of Scores (Before) ===" << endl;
    for (const auto& pair : studentScores) {
        cout << pair.first << " : " << pair.second.size() << " scores" << endl;
    }

    // Task 3: Add a new score 93 for Dara
    studentScores["Dara"].push_back(93);

    // Print number of scores after adding new score
    cout << "\n=== Number of Scores (After Adding 93 to Dara) ===" << endl;
    for (const auto& pair : studentScores) {
        cout << pair.first << " : " << pair.second.size() << " scores" << endl;
    }

    // Optional: Show all scores too
    cout << "\n=== All Scores ===" << endl;
    for (const auto& pair : studentScores) {
        cout << pair.first << " : ";
        for (int score : pair.second) {
            cout << score << " ";
        }
        cout << endl;
    }

    return 0;
}
