#pragma once
#include "utility_functions.h"
#include "headers/options.h"
#include <string>
#include <conio.h>
#include <vector>

void MenuScreen(bool run, const std::vector<std::string>languages, int &current_language, int &music_volume, int &sound_volume);
void SettingScreen(int current_option, char key, int &current_language, int &music_volume, int &sound_volume, int n_of_languages, std::vector<std::string>languages);
void ExitScreen(bool &loop_run, int current_option, char key);