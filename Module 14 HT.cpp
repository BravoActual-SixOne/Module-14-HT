#include <iostream>
#include "Trie.h"
using namespace std;

int main() {
    Trie trie;

    vector<string> dictionary = { "cat", "car", "cart", "dog", "door", "dove" };
    for (auto& word : dictionary)
        trie.insert(word);

    string prefix;
    while (true) {
        cout << "\nВведите префикс (или 'exit' для выхода): ";
        cin >> prefix;
        if (prefix == "exit") break;

        vector<string> results = trie.autocomplete(prefix);
        if (results.empty()) {
            cout << "Нет слов с таким началом.\n";
        }
        else {
            cout << "Возможные слова: ";
            for (auto& word : results)
                cout << word << " ";
            cout << endl;
        }
    }
    return 0;
}