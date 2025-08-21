// Exercise 4: Word Frequency Counter

#include <iostream>
#include <unordered_map>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string text = "the quick brown fox jumps over the lazy dog the fox";
    unordered_map<string, int> wordFreq;

    // Task 1: Count frequency of each word
    string word;
    stringstream ss(text); // Use stringstream to split the text into words

    // 
    while (ss >> word) {
        wordFreq[word]++; 
    }

    // Task 2: Print words that appear more than once
    cout << "=== Words Appearing More Than Once ===" << endl;
    for (const auto& pair : wordFreq) {
        if (pair.second > 1) {
            cout << pair.first << " : " << pair.second << endl;
        }
    }

    // Task 3: Find the word with highest frequency
    string mostFreqWord;
    int maxFreq = 0;

    for (const auto& pair : wordFreq) {
        if (pair.second > maxFreq) {
            maxFreq = pair.second;
            mostFreqWord = pair.first;
        }
    }

    cout << "\n=== Most Frequent Word ===" << endl;
    cout << mostFreqWord << " : " << maxFreq << endl;

    return 0;
}
