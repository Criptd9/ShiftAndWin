#pragma once
#include "options.h"

enum KeySet{ARROW_UP_AND_DOWN_KEY, ARROW_LEFT_AND_RIGHT_KEY};

void PrintOptions(int current_option, std::vector<Option>option_list);
int ChangeOption(int current_option, char key, int max_n_of_option, KeySet key_set);
void Exit_function(bool &loop_run, bool &run);
void Continue_function(bool &run);
void ChangeVolume(int &volume, char key, int y_position_volume_bar, int info_1_text_y_position, int info_2_text_y_position);
void ChangeLanguage(int &current_language, char key, int y_position_language_text, int info_1_text_y_position, int info_2_text_y_position, int n_of_languages, std::vector<std::string>languages);