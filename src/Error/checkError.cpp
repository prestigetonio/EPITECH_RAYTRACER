/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** checkError.cpp
*/

#include "checkError.hpp"

bool checkHelp(const std::string& arg)
{
    if (arg == "--help") {
        std::cout << "USAGE: ./raytracer <SCENE_FILE>\n";
        std::cout << "\tSCENE_FILE: scene configuration\n";
        return true;
    }
    return false;
}

bool checkArg(int argc)
{
    if (argc != 2) {
        std::cerr << "Error: args" << std::endl;
        return false;
    }
    return true;
}

bool checkOpen(const std::string& f)
{
    std::ifstream file(f);
    if (!file.good()) {
        std::cerr << "Error: open" << std::endl;
        return false;
    }
    file.close();
    return true;
}

bool checkAllError(int argc, char **argv)
{
    if (!checkArg(argc)) {
        return false;
    }
    std::string arg = argv[1];
    if (checkHelp(arg)) {
        exit(0);
    }
    if (!checkOpen(arg)){
        return false;
    }
    return true;
}
