/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Point3D.cpp
*/

#include "Point3D.hpp"

namespace Math {
    Point3D::Point3D(double x, double y, double z) : x(x), y(y), z(z) {}

    Point3D Point3D::operator+(const Vector3D& v) const
    {
        return Point3D(x + v.x, y + v.y, z + v.z);
    }

    Point3D& Point3D::operator+=(const Vector3D& v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }

    Point3D Point3D::operator-(const Vector3D& v) const
    {
        return Point3D(x - v.x, y - v.y, z - v.z);
    }

    Point3D& Point3D::operator-=(const Vector3D& v)
    {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        return *this;
    }
}
