#pragma once
#ifndef TRIE_H
#define TRIE_H

#include <string>
#include <vector>
using namespace std;

struct TrieNode {
    TrieNode* children[26];
    bool isEnd;

    TrieNode() {
        isEnd = false;
        for (int i = 0; i < 26; i++)
            children[i] = nullptr;
    }
};

class Trie {
private:
    TrieNode* root;

    void collect(TrieNode* node, string prefix, vector<string>& results);

public:
    Trie();
    void insert(const string& word);
    vector<string> autocomplete(const string& prefix);
};

#endif // TRIE_H