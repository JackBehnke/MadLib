#include <iostream>
#include <conio.h>
using namespace std;

const int num_entries = 10;
struct Entry {
    string type;
    string input;
};
Entry entries[num_entries] = {
    {"place", ""},
    {"adjective", ""},
    {"noun", ""},
    {"famous person", ""},
    {"verb", ""},
    {"animal", ""},
    {"emotion", ""},
    {"color", ""},
    {"number", ""},
    {"food", ""},
};
int main() {
    for (int i = 0; i < num_entries; i++) {
        cout << "Please Choose a " << entries[i].type << ": ";
        cin >> entries[i].input;
    };
    int userinput = 0;
    
    while (userinput == 0) {
        cout << "Are You Okay with your Choices? 1 = y / 2 = n ";
        cin >> userinput;

        if (userinput == 1) {
            cout << "Here is your Madlib" << "\n";
            cout << "Today, I went to " << entries[0].input << ", and it was the most " << entries[1].input << " place I had ever seen. Right in the middle of the street, there was a " << entries[2].input << " just sitting there like it belonged.Suddenly, " << entries[3].input << " showed up and decided to " << entries[4].input << " without any explanation.Out of nowhere, a " << entries[5].input << " appeared, which made everyone feel extremely " << entries[6].input << ". The entire scene was filled with a bright " << entries[7].input << " glow, and exactly " << entries[8].input << " people stopped to watch what was happening.To top it all off, someone threw " << entries[9].input << " into the air, and that'DASs when I knew this day would never be forgotten.";

            //Sorry its a little long
        }
        else if (userinput == 2) {
            int i = 0;
            int change = 0;
            cout << "Which entry would you like to fix? (0-9) ";
            cin >> change;
            cout << "Please Choose a " << entries[change].type << ": ";
            cin >> entries[change].input;
            userinput = 0;

        }
        else {
            cout << "Please type a 1 for yes or a 2 for no, ";
            userinput = 0;
        };
    }
    
    (void)_getch();
    return 0;
}
