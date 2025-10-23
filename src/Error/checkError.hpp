/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** checkError.hpp
*/

#ifndef CHECKERROR_HPP
#define CHECKERROR_HPP

#include <string>
#include <iostream>
#include <fstream>

bool checkHelp(const std::string& arg);
bool checkArg(int argc);
bool checkOpen(const std::string& f);
bool checkAllError(int argc, char **argv);

#endif
