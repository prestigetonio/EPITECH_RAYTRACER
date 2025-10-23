/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** DirectionalLight.cpp
*/

#include "DirectionalLight.hpp"

namespace RayTracer
{
    DirectionalLight::DirectionalLight(const Math::Vector3D& dir, double i) : direction(dir), intensity(i) {}
}
