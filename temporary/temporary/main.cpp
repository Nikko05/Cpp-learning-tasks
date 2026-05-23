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

    file.open("questions.txt", ios::in | ios::out);
    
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
        cout <<"_______" << endl;
    }

    if(misses == 2) {
        cout <<"    " << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"___|___" << endl;
    }

    if(misses == 3) {
        cout <<"   ______" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"___|___" << endl;
    }

    if(misses == 4) {
        cout <<"   ______" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"___|___" << endl;
    }

    if(misses == 5) {
        cout <<"   ______" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |    O" << endl;
        cout <<"   |" << endl;
        cout <<"   |" << endl;
        cout <<"___|___" << endl;
    }

    if(misses == 6) {
        cout <<"   ______" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |    O" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |"<< endl;
        cout <<"___|___" << endl;
    }

    if(misses == 7) {
        cout <<"   ______" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |    O" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |   / " << endl;
        cout <<"___|___" << endl;
    }

    if(misses == 8) {
        cout <<"   ______" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |    O" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |   / \\" << endl;
        cout <<"___|___" << endl;
    }


    if(misses == 9) {
        cout <<"   ______" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |    O/" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |   / \\" << endl;
        cout <<"___|___" << endl;
    }

    if(misses == 10) {
        cout <<"   ______" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |   \\O/" << endl;
        cout <<"   |    |" << endl;
        cout <<"   |   / \\" << endl;
        cout <<"___|___" << endl;
    }
}

int main () {
    string entry = random_entry();
    cout << entry << endl;
    char random_entry[entry.length()];
    char try_entry[entry.length()];
    char letter;
    bool correct_word = false;
    bool correct_letter = false;
    int misses= 1;
    
    for(int i = 0; i < entry.length(); i++) {
        random_entry[i] = entry[i];
        try_entry[i] = '_';
    }
    
    cout << try_entry << endl;
    
    while(correct_word == false) {
        misses_image(misses);
        cout << "Type letter: ";
        cin >> letter;
        for(int i = 0; i < entry.length(); i++) {
            if(random_entry[i] == letter) {
                try_entry[i] = letter;
                correct_letter = true;
            }
        }
        
        if(correct_letter == false) misses += 1;
        
        correct_letter = false;
        cout << try_entry << endl;
        if( misses == 10) {
            cout << "\nThe end! You lose game. \nCorrect entry is: " << entry << endl;
            correct_word = true;
            misses_image(10);
        }
        else if(try_entry == entry) {
            cout << "The End! You win. \nCorrect entry: " << entry;
        }
    }
    
    
    return 0;
}
