#include <iostream>
#include "headers/utility_functions.h"
#include "headers/ui.h"

using namespace std;

int main(){
    HideConsoleCursor();

    bool run = true;

    const vector<string>languages = {"English", "Italiano", "Francais", "Deutsch", "Espanol"};
    int current_language = 0;

    int music_volume = 5; // Default volume
    int sound_volume = 5; // Default volume

    MenuScreen(run, languages, current_language, music_volume, sound_volume);

    return 0;
}