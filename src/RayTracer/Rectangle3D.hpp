/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Rectangle3D.hpp
*/

#ifndef RECTANGLE3D_HPP
#define RECTANGLE3D_HPP

#include "../Math/Point3D.hpp"
#include "../Math/Vector3D.hpp"

namespace RayTracer {
    class Rectangle3D {
        public:
            Math::Point3D origin;
            Math::Vector3D bottom;
            Math::Vector3D left;

            Rectangle3D(const Math::Point3D& origin, const Math::Vector3D& bottom, const Math::Vector3D& left);
            Math::Point3D pointAt(double u, double v) const;
    };
}

#endif
