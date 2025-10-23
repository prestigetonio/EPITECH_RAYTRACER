/*
** EPITECH PROJECT, 2024
** B-OOP-400-TLS-4-1-raytracer-tony.fournales
** File description:
** SceneLoader.cpp
*/

#include "SceneLoader.hpp"
#include "Sphere.hpp"
#include "Plane.hpp"
#include <libconfig.h++>
#include <iostream>

using namespace libconfig;
using namespace RayTracer;

static Math::Vector3D parseVec3(const Setting& arr)
{
    return Math::Vector3D(arr[0], arr[1], arr[2]);
}

bool RayTracer::loadScene(const std::string& filename, std::vector<std::unique_ptr<IPrimitive>>& shapes, DirectionalLight& light, double& ambient)
{
    Config cfg;
    try {
        cfg.readFile(filename.c_str());
    } catch (const FileIOException& e) {
        std::cerr << "Error reading scene: " << e.what() << std::endl;
        return false;
    } catch (const ParseException& e) {
        std::cerr << "Parse error at " << e.getFile() << ":" << e.getLine()
                  << " - " << e.getError() << std::endl;
        return false;
    }
    const Setting& scene = cfg.lookup("scene");
    ambient = scene.lookup("ambient");
    const Setting& lightCfg = scene.lookup("light");
    Math::Vector3D direction = parseVec3(lightCfg["direction"]);
    double intensity = lightCfg["intensity"];
    light = DirectionalLight(direction, intensity);

    const Setting& objects = scene.lookup("objects");
    for (int i = 0; i < objects.getLength(); ++i) {
        const Setting& obj = objects[i];
        std::string type = obj["type"];
        if (type == "sphere") {
            Math::Vector3D v = parseVec3(obj["position"]);
            Math::Point3D pos(v.x, v.y, v.z);
            double radius = obj["radius"];
            Math::Vector3D color = parseVec3(obj["color"]);
            shapes.push_back(std::make_unique<Sphere>(pos, radius, color));
        } else if (type == "plane") {
            Math::Vector3D p = parseVec3(obj["point"]);
            Math::Point3D point(p.x, p.y, p.z);
            Math::Vector3D normal = parseVec3(obj["normal"]);
            Math::Vector3D color = parseVec3(obj["color"]);
            shapes.push_back(std::make_unique<Plane>(point, normal, color));
        }
    }
    return true;
}
