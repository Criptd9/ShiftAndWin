#include "headers/file_management.h"
#include "headers/utility_functions.h"
#include "headers/ui.h"

using namespace std;

int main(){
    fstream settings_file;
    HideConsoleCursor();

    bool run = true;

    CheckSettingsFile();

    const vector<string>languages = {"English", "Italiano", "Francais", "Deutsch", "Espanol"};

    int current_language;
    int music_volume;
    int sound_volume;

    GetSettingsFile(settings_file, music_volume, sound_volume, current_language);

    MenuScreen(run, languages, current_language, music_volume, sound_volume);

    SetSettingsFile(settings_file, music_volume, sound_volume, current_language);

    return 0;
}