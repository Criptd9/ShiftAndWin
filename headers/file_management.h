#include <iostream>
#include <filesystem>
#include <fstream>
#include <string>

namespace fs = std::filesystem;

fs::path GetDirectory();

void CheckSettingsFile();

void GetSettingsFile(std::fstream &settings_file, int &music_volume, int &sound_volume, int &current_language);

void SetSettingsFile(std::fstream &settings_file, int &music_volume, int &sound_volume, int &current_language);