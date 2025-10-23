/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Vector3D.hpp
*/

#ifndef VECTOR3D_HPP
#define VECTOR3D_HPP

#include <cmath>

namespace Math {
    class Vector3D {
        public:
            double x;
            double y;
            double z;

            Vector3D() = default;
            Vector3D(double x, double y, double z);
            double length() const;
            double dot(const Vector3D& other) const;
            Vector3D operator+(const Vector3D& other) const;
            Vector3D& operator+=(const Vector3D& other);
            Vector3D operator-(const Vector3D& other) const;
            Vector3D& operator-=(const Vector3D& other);
            Vector3D operator*(const Vector3D& other) const;
            Vector3D& operator*=(const Vector3D& other);
            Vector3D operator/(const Vector3D& other) const;
            Vector3D& operator/=(const Vector3D& other);
            Vector3D operator*(double scalar) const;
            Vector3D& operator*=(double scalar);
            Vector3D operator/(double scalar) const;
            Vector3D& operator/=(double scalar);
            Vector3D operator-() const;
    };
}

#endif
