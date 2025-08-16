#include "headers/ui_logic.h"
#include "headers/ui.h"

void PrintOptions(int current_option, std::vector<Option>option_list){
    int i=0;

    for(i=0;i<option_list.size();i++){
        gotoxy(2, 2 + i);
        std::cout<<"                                        "; //Cancella il testo vecchio

        if(i == current_option){
            SetTextColor(FOREGROUND_BLUE | FOREGROUND_INTENSITY);
            gotoxy(2, 2 + i);
            std::cout<<option_list[i].GetName()<<" <--";
            SetTextColor(7 | FOREGROUND_INTENSITY); //Imposta il colore del testo su grigio
        }
        else{
            gotoxy(2, 2 + i);
            std::cout<<option_list[i].GetName();
        }
    }

    gotoxy(0, i + 3);
    std::cout<<"Press the up and down arrow keys to choose an option.";
    gotoxy(0, i + 4);
    std::cout<<"Press the enter key to select an option.";
}

int ChangeOption(int current_option, char key, int max_n_of_option, KeySet key_set){
    if(key_set == ARROW_UP_AND_DOWN_KEY){
        switch(key){
            case ARROW_UP_KEY:
                current_option--;
                if(current_option < 0){
                    current_option = max_n_of_option;
                }
                break;
            case ARROW_DOWN_KEY:
                current_option++;
                if(current_option > max_n_of_option){
                    current_option = 0;
                }
                break;
        }
    }
    else if(key_set == ARROW_LEFT_AND_RIGHT_KEY){
            switch(key){
                case ARROW_LEFT_KEY:
                    current_option--;
                    if(current_option < 0){
                        current_option = 0;
                    }
                    break;
                case ARROW_RIGHT_KEY:
                    current_option++;
                    if(current_option > max_n_of_option){
                        current_option = max_n_of_option;
                    }
                    break;
            }
    }

    return current_option;
}

void Exit_function(bool &loop_run, bool &run){loop_run = false;run = false;}

void Continue_function(bool &run){run = false;}

void ChangeVolume(int &volume, char key, int y_position_volume_bar, int info_1_text_y_position, int info_2_text_y_position){
    bool run = true;

    while(run){
        SetTextColor(FOREGROUND_BLUE | FOREGROUND_INTENSITY);
        
        gotoxy(26, y_position_volume_bar);
        std::cout<<"                     "; //Cancella il testo vecchio
        gotoxy(26, y_position_volume_bar);
        std::cout<<"<|";

        int i=1;

        for(i=1;i<=10;i++){
            gotoxy(28 + i, y_position_volume_bar);
            if(i <= volume){
                std::cout<<"-";
            }
            else{
                std::cout<<".";
            }
        }

        gotoxy(28 + i + 1, y_position_volume_bar);
        std::cout<<"|>"<<volume;

        SetTextColor(7 | FOREGROUND_INTENSITY); //Imposta il colore del testo su grigio

        gotoxy(0, info_1_text_y_position);
        std::cout<<"Press the left and right arrow keys to change the volume.";
        gotoxy(0, info_2_text_y_position);
        std::cout<<"Press the enter key to confirm the volume.";

        key = _getch();

        volume = ChangeOption(volume, key, 10, ARROW_LEFT_AND_RIGHT_KEY);

        if(key == ENTER_KEY){
            run = false;
        }
    }
    SetTextColor(7 | FOREGROUND_INTENSITY); //Imposta il colore del testo su grigio
}

void ChangeLanguage(int &current_language, char key, int y_position_language_text, int info_1_text_y_position, int info_2_text_y_position, int n_of_languages, std::vector<std::string>languages){
    bool run = true;

    while(run){
        SetTextColor(FOREGROUND_BLUE | FOREGROUND_INTENSITY);
        gotoxy(26, y_position_language_text);
        std::cout<<"                     "; //Cancella il testo vecchio
        gotoxy(26, y_position_language_text);
        std::cout<<"<|"<<languages[current_language]<<"|>";

        SetTextColor(7 | FOREGROUND_INTENSITY); //Imposta il colore del testo su grigio

        gotoxy(0, info_1_text_y_position);
        std::cout<<"Press the left and right arrow keys to change the language.";
        gotoxy(0, info_2_text_y_position);
        std::cout<<"Press the enter key to confirm the language.";

        key = _getch();

        current_language = ChangeOption(current_language, key, n_of_languages, ARROW_LEFT_AND_RIGHT_KEY);

        if(key == ENTER_KEY){
            run = false;
        }
    }
}