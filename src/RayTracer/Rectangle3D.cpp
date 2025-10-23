/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Rectangle3D.cpp
*/

#include "Rectangle3D.hpp"

namespace RayTracer {
    Rectangle3D::Rectangle3D(const Math::Point3D& origin, const Math::Vector3D& bottom, const Math::Vector3D& left) : origin(origin), bottom(bottom), left(left) {}

    Math::Point3D Rectangle3D::pointAt(double u, double v) const
    {
        Math::Vector3D horizontal = bottom * u;
        Math::Vector3D vertical = left * v;
        return origin + horizontal + vertical;
    }
}
