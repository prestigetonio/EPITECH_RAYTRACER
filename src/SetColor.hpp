/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** setcolor.hpp
*/

#ifndef SETCOLOR_HPP
#define SETCOLOR_HPP

#include "Math/Vector3D.hpp"
#include <iostream>

inline void write_color(const Math::Vector3D& color)
{
    int ir = static_cast<int>(255.999 * color.x);
    int ig = static_cast<int>(255.999 * color.y);
    int ib = static_cast<int>(255.999 * color.z);
    std::cout << ir << " " << ig << " " << ib << "\n";
}

#endif
