#include<bits/stdc++.h>
using namespace std;

class Trienode{
    public:
    unordered_map<char, Trienode*>children; // ch is the current character and Trienode* is the pointer to the next char's memory address -- true/false
    bool isEndOfWord; // didn't declared in the first time
    Trienode(){
        isEndOfWord = false; // to check if a char node is the end of the word to be output.
    }
};

class Trie{
    public: 
    Trienode *root;
    string str;
// first stuck in what to keep root as 
   
    Trie(){
        root = new Trienode();
    }

    void insert(string str);
    Trienode *search_exact(string str);
    vector<string> search_pre(string str);
   // void draw(string str);
};


void Trie::insert(string str){
    Trienode *current = root;
    for(int i = 0; i<str.length(); i++){
        char ch = str[i];
        if(current->children.find(ch) != current->children.end()) {
            current = current->children[ch];
        }
        else {
            current->children.insert(make_pair(ch, new Trienode()));
            current = current->children[ch];
        }
    }
    current->isEndOfWord = true;
}


Trienode *Trie::search_exact(string str){ // should not be bool because in Trienode() constructor there already is a boolean variable isEndOfWord
        Trienode *current = root;
        for(int i = 0; i<str.length(); i++){
        char ch = str[i];
        if(current->children.find(ch) != current->children.end()) {
            current = current->children[ch];
        }
        else {
            return NULL;
        }
    }
   return current->isEndOfWord ? current : NULL;
}


void get_word_dfs(Trienode *current, string pre, vector<string> &results){
    if(current == NULL) return;

    if(current->isEndOfWord) 
    {
        results.push_back(pre);
    }
    for(auto i : current->children)
    {
        get_word_dfs(i.second, (pre + i.first), results);
    }
}

vector<string> Trie::search_pre(string str){
        Trienode *current = root;
        vector<string>results;
          for(int i = 0; i<str.length(); i++){
            char ch = str[i];
            if(current->children.find(ch) != current->children.end()){
                current = current->children[ch];
            }
            else {
                return results;            }
          }
  
          get_word_dfs(current, str, results);

          return results;
}

