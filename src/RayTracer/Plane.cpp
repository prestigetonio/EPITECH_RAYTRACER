/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Plane.cpp
*/

#include "Plane.hpp"
#include <cmath>

namespace RayTracer {
    Plane::Plane(const Math::Point3D& p, const Math::Vector3D& n, const Math::Vector3D& c) : point(p), normal(n), color(c) {}
    bool Plane::hits(const Ray& ray, double& t) const {
        double denom = normal.dot(ray.direction);
        if (std::abs(denom) < 1e-6)
            return false;

        Math::Vector3D p0l0(
            point.x - ray.origin.x,
            point.y - ray.origin.y,
            point.z - ray.origin.z
        );
        t = normal.dot(p0l0) / denom;
        return (t >= 0);
    }
    Math::Vector3D Plane::normalAt(const Math::Point3D&) const {
        return normal;
    }
    Math::Vector3D Plane::materialColor() const {
        return color;
    }
}
