/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Sphere.hpp
*/

#ifndef SPHERE_HPP
    #define SPHERE_HPP
#include <cmath>
#include "../Math/Point3D.hpp"
#include "../Math/Vector3D.hpp"
#include "Ray.hpp"
#include "IPrimitive.hpp"

namespace RayTracer {
    class Sphere : public IPrimitive {
        public:
            Math::Point3D center;
            double radius;
            Math::Vector3D color;

            Sphere(const Math::Point3D& center, double radius, const Math::Vector3D& color);
            bool hits(const Ray& ray, double& t) const override;
            Math::Vector3D normalAt(const Math::Point3D& P) const override;
            Math::Vector3D materialColor() const override;
    };
}

#endif
