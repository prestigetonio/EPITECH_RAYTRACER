/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** Camera.hpp
*/

#ifndef CAMERA_HPP
#define CAMERA_HPP

#include "Rectangle3D.hpp"
#include "Ray.hpp"

namespace RayTracer {
    class Camera {
        public:
            Math::Point3D origin;
            Rectangle3D screen;

            Camera();
            Ray ray(double u, double v) const;
    };
}

#endif
