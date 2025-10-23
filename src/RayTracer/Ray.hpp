/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Ray.hpp
*/

#ifndef RAY_HPP
#define RAY_HPP

#include "../Math/Point3D.hpp"
#include "../Math/Vector3D.hpp"

namespace RayTracer {
    class Ray {
        public:
            Math::Point3D origin;
            Math::Vector3D direction;

            Ray() = default;
            Ray(const Math::Point3D& origin, const Math::Vector3D& direction);
    };
}

#endif
