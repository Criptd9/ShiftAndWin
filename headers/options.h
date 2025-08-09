#pragma once
#include <iostream>
#include <string>
#include <functional>

class Option{
    private:
        std::string name;
        std::function<void()>f;
    public:
        Option(std::string name, std::function<void()>f);

        void CallFunction();
        std::string GetName();

        ~Option();
};