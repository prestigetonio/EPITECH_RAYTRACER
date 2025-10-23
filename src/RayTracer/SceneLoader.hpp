/*
** EPITECH PROJECT, 2024
** B-OOP-400-TLS-4-1-raytracer-tony.fournales
** File description:
** SceneLoader.hpp
*/

#ifndef SCENELOADER_HPP
#define SCENELOADER_HPP

#include <string>
#include <vector>
#include <memory>
#include "IPrimitive.hpp"
#include "DirectionalLight.hpp"

namespace RayTracer {
    bool loadScene(const std::string& filename, std::vector<std::unique_ptr<IPrimitive>>& shapes, DirectionalLight& light, double& ambient);
}

#endif
