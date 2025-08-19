#include "Trie.h"

Trie::Trie() {
    root = new TrieNode();
}

void Trie::insert(const string& word) {
    TrieNode* cur = root;
    for (char c : word) {
        int index = c - 'a';
        if (cur->children[index] == nullptr)
            cur->children[index] = new TrieNode();
        cur = cur->children[index];
    }
    cur->isEnd = true;
}

void Trie::collect(TrieNode* node, string prefix, vector<string>& results) {
    if (node->isEnd)
        results.push_back(prefix);

    for (int i = 0; i < 26; i++) {
        if (node->children[i] != nullptr) {
            char c = 'a' + i;
            collect(node->children[i], prefix + c, results);
        }
    }
}

vector<string> Trie::autocomplete(const string& prefix) {
    TrieNode* cur = root;
    for (char c : prefix) {
        int index = c - 'a';
        if (cur->children[index] == nullptr)
            return {};
        cur = cur->children[index];
    }
    vector<string> results;
    collect(cur, prefix, results);
    return results;
}
