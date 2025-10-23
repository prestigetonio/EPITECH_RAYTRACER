/*
** EPITECH PROJECT, 2024
** B-OOP-raytracer
** File description:
** DirectionalLight.hpp
*/

#ifndef DIRECTIONALLIGHT_HPP
#define DIRECTIONALLIGHT_HPP

#include "../Math/Vector3D.hpp"

namespace RayTracer {
    class DirectionalLight {
        public:
            Math::Vector3D direction;
            double intensity;

            DirectionalLight(const Math::Vector3D& dir, double i);
    };
}

#endif
