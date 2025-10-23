/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Camera.cpp
*/

#include "Camera.hpp"

namespace RayTracer {
    Camera::Camera() : origin(0, 0, 0), screen(Math::Point3D(-2, -1, -1), Math::Vector3D(4, 0, 0), Math::Vector3D(0, 2, 0)) {}

    Ray Camera::ray(double u, double v) const
    {
        Math::Point3D target = screen.pointAt(u, v);
        Math::Vector3D direction(target.x - origin.x, target.y - origin.y, target.z - origin.z);
        return Ray(origin, direction);
    }
}
