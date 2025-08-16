#include "headers/ui.h"
#include "headers/ui_logic.h"

void MenuScreen(bool run, const std::vector<std::string>languages, int &current_language, int &music_volume, int &sound_volume){
    std::vector<Option>option_list;

    int current_option = 0;

    char key;

    int n_of_languages = static_cast<int>(languages.size()-1);

    option_list.emplace_back("Play", [&run, current_option, key](){ExitScreen(run, current_option, key);});
    option_list.emplace_back("Tutorial", [&run, current_option, key](){ExitScreen(run, current_option, key);});
    option_list.emplace_back("Settings", [current_option, key, &current_language, &music_volume, &sound_volume, n_of_languages, languages](){SettingScreen(current_option, key, current_language, music_volume, sound_volume, n_of_languages, languages);});
    option_list.emplace_back("Exit", [&run, current_option, key](){ExitScreen(run, current_option, key);});

    SetTextColor(7 | FOREGROUND_INTENSITY); //Imposta il colore del testo su grigio

    while(run){
        gotoxy(0, 0);
        std::cout<<"                     "; //Cancella il testo vecchio
        gotoxy(0, 0);
        std::cout<<"Shift & Win";

        PrintOptions(current_option, option_list);

        key = _getch();

        current_option = ChangeOption(current_option, key, static_cast<int>(option_list.size()-1), ARROW_UP_AND_DOWN_KEY);

        if(key == ENTER_KEY){
            system("cls");
            option_list[current_option].CallFunction();
            system("cls");
        }
    }
}

void SettingScreen(int current_option, char key, int &current_language, int &music_volume, int &sound_volume, int n_of_languages, std::vector<std::string>languages){
    std::vector<Option>option_list;
    
    current_option = 0;

    bool run = true;

    const int music_volume_bar_y_position = 2;
    const int sound_volume_bar_y_position = 3;
    const int language_text_y_position = 4;
    
    const int info_1_text_y_position = 7;
    const int info_2_text_y_position = 8;

    option_list.emplace_back("Music Volume:", [&music_volume, key, music_volume_bar_y_position, info_1_text_y_position, info_2_text_y_position](){ChangeVolume(music_volume, key, music_volume_bar_y_position, info_1_text_y_position, info_2_text_y_position);});
    option_list.emplace_back("Sound Volume:", [&sound_volume, key, sound_volume_bar_y_position, info_1_text_y_position, info_2_text_y_position](){ChangeVolume(sound_volume, key, sound_volume_bar_y_position, info_1_text_y_position, info_2_text_y_position);});
    option_list.emplace_back("Language:", [&current_language, key, language_text_y_position, info_1_text_y_position, info_2_text_y_position, n_of_languages, languages](){ChangeLanguage(current_language, key, language_text_y_position, info_1_text_y_position, info_2_text_y_position,n_of_languages, languages);});
    option_list.emplace_back("Return back", [&run](){Continue_function(run);});

    while(run){
        gotoxy(0, 0);
        std::cout<<"                     "; //Cancella il testo vecchio
        gotoxy(0, 0);
        std::cout<<"Settings";

        PrintOptions(current_option, option_list);

        key = _getch();

        current_option = ChangeOption(current_option, key, static_cast<int>(option_list.size()-1), ARROW_UP_AND_DOWN_KEY);

        if(key == ENTER_KEY){
            option_list[current_option].CallFunction();
            system("cls");
        }
    }
}

void ExitScreen(bool &loop_run, int current_option, char key){
    std::vector<Option>option_list;
    current_option = 0;

    bool run = true;

    option_list.emplace_back("Yes", [&loop_run, &run](){Exit_function(loop_run, run);});
    option_list.emplace_back("No", [&run](){Continue_function(run);});

    SetTextColor(7 | FOREGROUND_INTENSITY); //Imposta il colore del testo su grigio

    while(run){
        gotoxy(0, 0);
        std::cout<<"                     "; //Cancella il testo vecchio
        gotoxy(0, 0);
        std::cout<<"Are you sure to quit?";

        PrintOptions(current_option, option_list);

        key = _getch();

        current_option = ChangeOption(current_option, key, static_cast<int>(option_list.size()-1),ARROW_UP_AND_DOWN_KEY);

        if(key == ENTER_KEY){
            option_list[current_option].CallFunction();
        }
    }
}