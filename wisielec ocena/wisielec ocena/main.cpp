#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
#include <cmath>

using namespace std;

string random_entry() {
    
    int nr_line;
    string entry;
    string random_entry;
    fstream file;
    int current_line = 0;
    srand((unsigned)time(NULL));
    nr_line = rand() % 10;

    file.open("entries.txt", ios::in | ios::out);
    
    if (file.is_open() == 0) {
        cout << "Field try with open file" << endl;
        exit(0);
    }

    while (getline(file, random_entry)) {
        if (current_line == nr_line) entry = random_entry;
        current_line++;
    }

    file.close();
    return entry;
}

void misses_image(int misses) {
    if(misses == 1) {
        cout <<"                 " << endl;
        cout <<"                 " << endl;
        cout <<"                 " << endl;
        cout <<"                 " << endl;
        cout <<"                 " << endl;
        cout <<"             _______" << endl;
    }

    if(misses == 2) {
        cout <<"                  " << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"             ___|___" << endl;
    }

    if(misses == 3) {
        cout <<"          ______" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"             ___|___" << endl;
    }

    if(misses == 4) {
        cout <<"          ______" << endl;
        cout <<"          |     |" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"             ___|___" << endl;
    }

    if(misses == 5) {
        cout <<"          ______" << endl;
        cout <<"          |     |" << endl;
        cout <<"          O     |" << endl;
        cout <<"                |" << endl;
        cout <<"                |" << endl;
        cout <<"             ___|___" << endl;
    }

    if(misses == 6) {
        cout <<"          ______" << endl;
        cout <<"          |     |" << endl;
        cout <<"          O     |" << endl;
        cout <<"          |     |" << endl;
        cout <<"                |" << endl;
        cout <<"             ___|___" << endl;
    }

    if(misses == 7) {
        cout <<"          ______" << endl;
        cout <<"          |     |" << endl;
        cout <<"          O     |" << endl;
        cout <<"          |     |" << endl;
        cout <<"         /      |" << endl;
        cout <<"             ___|___" << endl;
    }

    if(misses == 8) {
        cout <<"          ______" << endl;
        cout <<"          |     |" << endl;
        cout <<"          O     |" << endl;
        cout <<"          |     |" << endl;
        cout <<"         / \\    |" << endl;
        cout <<"             ___|___" << endl;
    }


    if(misses == 9) {
        cout <<"          ______" << endl;
        cout <<"          |     |" << endl;
        cout <<"          O/    |" << endl;
        cout <<"          |     |" << endl;
        cout <<"         / \\    |" << endl;
        cout <<"             ___|___" << endl;
    }

    if(misses == 10) {
        cout <<"          ______" << endl;
        cout <<"          |     |" << endl;
        cout <<"         \\O/    |" << endl;
        cout <<"          |     |" << endl;
        cout <<"         / \\    |" << endl;
        cout <<"             ___|___" << endl;
    }
}

string create_entry() {
    string entry = random_entry();
    char entry1[entry.length()];
    
    for(int i = 0; i <= entry.length(); i++) {
        entry1[i] = '*';
    }
    
    string answer(entry1);
    
    return answer;
}

int main()
{
    string entry = random_entry();
    //int misses = 0;
    //char letter;
    string answer = create_entry();
    create_entry();
    

        
        
        
        
        
    /*
    while(entry != answer && misses < 10) {
        cout << "Please give me letter: ";
        cin >> current_letter;
        
        for(int i = 0; i < entry.length(); i++) {
            if(entry1[i] == current_letter) {
                answer[i] = current_letter;
            }
            else misses++;
        }
    }
     */
}

//          ______
//          |     |
//         \O/    |
//          |     |
//         / \    |
//             ___|___
