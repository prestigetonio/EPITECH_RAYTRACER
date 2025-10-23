/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Sphere.cpp
*/

#include "Sphere.hpp"
#include <cmath>

namespace RayTracer {
    Sphere::Sphere(const Math::Point3D& c,
            double r,
            const Math::Vector3D& col)
        : center(c), radius(r), color(col) {}

    bool Sphere::hits(const Ray& ray, double& t) const {
        Math::Vector3D oc(
            ray.origin.x - center.x,
            ray.origin.y - center.y,
            ray.origin.z - center.z
        );
        double a = ray.direction.dot(ray.direction);
        double b = 2.0 * oc.dot(ray.direction);
        double c = oc.dot(oc) - radius * radius;
        double disc = b * b - 4 * a * c;
        if (disc < 0.0) {
            return false;
        }
        t = (-b - std::sqrt(disc)) / (2.0 * a);
        return (t >= 0.0);
    }
    Math::Vector3D Sphere::normalAt(const Math::Point3D& P) const {
       Math::Vector3D diff(
           P.x - center.x,
           P.y - center.y,
           P.z - center.z
       );
       return diff / radius;
    }
    Math::Vector3D Sphere::materialColor() const {
        return color;
    }
}
