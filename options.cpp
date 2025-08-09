#include "headers/options.h"

Option::Option(std::string name, std::function<void()>f):name(std::move(name)), f(std::move(f)){}

void Option::CallFunction(){
    if(f){
        f();
    }
}

std::string Option::GetName(){
    return name;
}

Option::~Option() = default;