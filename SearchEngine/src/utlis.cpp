#include <bits/stdc++.h>
using namespace std;

vector<string> get_array_from_file(string src)
{
    fstream file(src);

    string word;
    vector<string> words;

    if (!file)
    {
        cerr << "\nCan't Open File " << src << " Some Error Occurred.!\n";
        return words;
    }

    while (getline(file, word))
    {
        if(!word.empty()){
            words.push_back(word);
        }
    }

    return words;
}