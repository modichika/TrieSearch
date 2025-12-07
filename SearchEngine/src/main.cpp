#include<bits/stdc++.h>
#include "Trie.cpp"
#include "utlis.cpp"
using namespace std;

void test();

int main(int agrc, char **argv){
   
    string filename;
    Trie T;
    vector<string>data;


   if (agrc > 1)
    {
        filename = argv[1];
        data = get_array_from_file(filename);
    }
    else
    {
        cout << "Enter File name to load data from. ( music | movies | words ) :\n";
        cin >> filename;
        cerr << "loading ...";
        data = get_array_from_file("data\\" + filename + ".txt");
        cerr << "Done.\n";
    }

    for (string word : data)
    {
        // cout << word << "\n";
        T.insert(word);
    }

    int choice;

    // If pattern in Arguments.
      if (agrc > 2)
      {
          string pattern = argv[2];
          for (string w : T.search_pre(pattern))
          {
              cout << w << "\n";
          }
          return 0;
      }



   do{

    cout <<  "Here's your Menu" << "\n";
    cout << "1. Exact Search." << "\n";
    cout << "2. Prefix Search." << "\n";
    //cout << "3. Universal Search." << "\n";
    cout << "0. Exit." << "\n";

    cin >> choice;
    getchar();

    string pattern;

    if(choice){
        cout << "Enter Search Text(leave empty to list all) :" << "\n";
        getline(cin, pattern);
    }


    switch(choice){
        case 1: 
        // stucked here couldn't figure out what to use 
          if(T.search_exact(pattern)){
            cout << "String Exists." << "\n";
          }
          else {
            cout << "Sorry not a valid pattern" << "\n";
          }
          break;
       // stucked due to didn't know what to do with the the search_pre
        case 2:
           for(string w : T.search_pre(pattern)){
            cout << w << "\n";
           }
          break;
        default :
         break;

    }

    cout << "press any key to continue\n";
    getchar();
    system("clear");

  }while(choice);

   
   return 0;

}
void test() 
{

}