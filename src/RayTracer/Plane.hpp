/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Plane.hpp
*/

#ifndef PLANE_HPP
#define PLANE_HPP

#include "../Math/Point3D.hpp"
#include "../Math/Vector3D.hpp"
#include "Ray.hpp"
#include "IPrimitive.hpp"

namespace RayTracer {
    class Plane : public IPrimitive {
        public:
            Math::Point3D point;
            Math::Vector3D normal;
            Math::Vector3D color;

            Plane(const Math::Point3D& point, const Math::Vector3D& normal, const Math::Vector3D& color);
            bool hits(const Ray& ray, double& t) const override;
            Math::Vector3D normalAt(const Math::Point3D& P) const override;
            Math::Vector3D materialColor() const override;
    };
}

#endif
