/*
** EPITECH PROJECT, 2024
** B-OOP-400-TLS-4-1-raytracer-tony.fournales
** File description:
** main.cpp
*/

#include "Error/checkError.hpp"
#include "RayTracer/Camera.hpp"
#include "RayTracer/IPrimitive.hpp"
#include "RayTracer/Sphere.hpp"
#include "RayTracer/Plane.hpp"
#include "RayTracer/DirectionalLight.hpp"
#include "RayTracer/SceneLoader.hpp"
#include <SFML/Graphics.hpp>
#include <vector>
#include <memory>
#include <limits>
#include <cmath>
#include <iostream>

int main(int argc, char **argv)
{
    const int img_width = 1000;
    const int img_height = 800;
    if (!checkAllError(argc, argv)) {
        return 84;
    }
    RayTracer::Camera camera;
    std::vector<std::unique_ptr<RayTracer::IPrimitive>> shapes;
    RayTracer::DirectionalLight light(Math::Vector3D(0, 0, -1), 0.0);
    double ambientLight = 0.8;
    if (!RayTracer::loadScene(argv[1], shapes, light, ambientLight))
        return 84;
    std::vector<sf::Uint8> pixels(img_width * img_height * 4);

    for (int j = img_height - 1; j >= 0; --j) {
        for (int i = 0; i < img_width; ++i) {
            double u = static_cast<double>(i) / (img_width - 1);
            double v = static_cast<double>(j) / (img_height - 1);
            RayTracer::Ray ray = camera.ray(u, v);
            double closestT = std::numeric_limits<double>::infinity();
            RayTracer::IPrimitive* hitObj = nullptr;
            for (const auto& obj : shapes) {
                double t;
                if (obj->hits(ray, t) && t < closestT) {
                    closestT = t;
                    hitObj = obj.get();
                }
            }
            Math::Vector3D color(0.0, 0.0, 1.0);
            if (hitObj) {
                Math::Point3D hitPoint(
                    ray.origin.x + closestT * ray.direction.x,
                    ray.origin.y + closestT * ray.direction.y,
                    ray.origin.z + closestT * ray.direction.z
                );
                Math::Vector3D normal = hitObj->normalAt(hitPoint);
                Math::Vector3D lightDir = light.direction;
                double len = std::sqrt(lightDir.dot(lightDir));
                if (len > 0)
                    lightDir = lightDir / len;

                double lambert = std::max(0.0, normal.dot(-lightDir));
                double lighting = ambientLight + lambert * light.intensity;
                lighting = std::min(lighting, 1.0);
                color = hitObj->materialColor() * lighting;
            }
            std::size_t index = ((img_height - 1 - j) * img_width + i) * 4;
            pixels[index + 0] = static_cast<sf::Uint8>(255.999 * std::clamp(color.x, 0.0, 1.0));
            pixels[index + 1] = static_cast<sf::Uint8>(255.999 * std::clamp(color.y, 0.0, 1.0));
            pixels[index + 2] = static_cast<sf::Uint8>(255.999 * std::clamp(color.z, 0.0, 1.0));
            pixels[index + 3] = 255;
        }
    }
    sf::RenderWindow window(sf::VideoMode(img_width, img_height), "Raytracer");
    sf::Image image;
    image.create(img_width, img_height, pixels.data());
    sf::Texture texture;
    texture.loadFromImage(image);
    sf::Sprite sprite(texture);
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        window.clear();
        window.draw(sprite);
        window.display();
    }
    return 0;
}
