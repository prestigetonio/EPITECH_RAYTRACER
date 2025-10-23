/*
** EPITECH PROJECT, 2025
** project [WSL: Ubuntu-22.04]
** File description:
** IPrimitive
*/

#ifndef IPRIMITIVE_HPP
#define IPRIMITIVE_HPP
#include "../Math/Point3D.hpp"
#include "../Math/Vector3D.hpp"
#include "Ray.hpp"

namespace RayTracer {

    class IPrimitive {
        public:
            virtual ~IPrimitive() = default;

            virtual bool hits(const Ray& ray, double& t) const = 0;
            virtual Math::Vector3D normalAt(const Math::Point3D& P) const = 0;
            virtual Math::Vector3D materialColor() const = 0;
    };

}

#endif

