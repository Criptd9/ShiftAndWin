#include "headers/file_management.h"

fs::path GetDirectory() {
    fs::path directory;

    char* path  = nullptr;
    size_t size = 0;

    if (_dupenv_s(&path, &size, "LOCALAPPDATA") != 0 || path == nullptr) {
        std::cerr << "Error: LOCALAPPDATA environment variable not found.\n";
        return directory;
    }

    directory = fs::path(path) / "ShiftAndWin";

    free(path);

    return directory;
}

void CheckSettingsFile(){
    fs::path directory = GetDirectory();
    if (!fs::exists(directory)) {
        fs::create_directories(directory);
    }

    fs::path file = directory / "settings.txt";

    if(!fs::exists(file)) {
        std::fstream temp_file(file, std::ios::in | std::ios::out | std::ios::app);
        if (!temp_file.is_open()) {
            std::cerr << "Error creating settings file: " << file.string() << std::endl;
            return;
        }
        else{
            std::string music_settings = "music_volume:5";
            std::string sound_settings = "sound_volume:5";
            std::string language_settings = "language:0";

            temp_file << music_settings << std::endl;
            temp_file << sound_settings << std::endl;
            temp_file << language_settings << std::endl;

            temp_file.flush();
        }
        temp_file.close();
    }
}

void GetSettingsFile(std::fstream &settings_file, int &music_volume, int &sound_volume, int &current_language) {
    settings_file.open(GetDirectory() / "settings.txt", std::ios::in);
    if (!settings_file.is_open()) {
        std::cerr << "Error opening settings file." << std::endl;
        return;
    }

    std::string line;
    while (std::getline(settings_file, line)) {
        if (line.find("music_volume:") == 0) {
            music_volume = std::stoi(line.substr(13));
        } else if (line.find("sound_volume:") == 0) {
            sound_volume = std::stoi(line.substr(13));
        } else if (line.find("language:") == 0) {
            current_language = std::stoi(line.substr(9));
        }
    }
    settings_file.close();
}

void SetSettingsFile(std::fstream &settings_file, int &music_volume, int &sound_volume, int &current_language) {
    settings_file.open(GetDirectory() / "settings.txt", std::ios::out | std::ios::trunc);
    if (!settings_file.is_open()) {
        std::cerr << "Error opening settings file for writing." << std::endl;
        return;
    }

    settings_file << "music_volume:" << music_volume << std::endl;
    settings_file << "sound_volume:" << sound_volume << std::endl;
    settings_file << "language:" << current_language << std::endl;

    settings_file.flush();
    settings_file.close();
}