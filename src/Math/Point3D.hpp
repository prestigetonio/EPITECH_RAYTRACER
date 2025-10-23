/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Point3D.hpp
*/

#ifndef POINT3D_HPP
#define POINT3D_HPP

#include "Vector3D.hpp"

namespace Math {
    class Point3D {
        public:
            double x;
            double y;
            double z;

            Point3D() = default;
            Point3D(double x, double y, double z);
            Point3D operator+(const Vector3D& v) const;
            Point3D& operator+=(const Vector3D& v);
            Point3D operator-(const Vector3D& v) const;
            Point3D& operator-=(const Vector3D& v);
    };
}

#endif
