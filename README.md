<H1>🌌 RAYTRACER 🌌</H1> Raytracer est un projet Epitech visant à créer un moteur de rendu 3D capable de générer des images réalistes en simulant le comportement de la lumière (technique du *ray tracing*). L’objectif est de produire une image à partir d’un fichier de configuration décrivant une scène 3D. <br> <H1>🎯 OBJECTIFS 🎯</H1> Développer un moteur de ray tracing modulaire en C++ permettant de : - Charger une scène décrite dans un fichier externe. - Gérer les primitives de base (sphère, plan) et leurs transformations. - Simuler différentes sources de lumière (directionnelle, ambiante). - Produire une image finale au format `.ppm`. <br>

Le projet peut être compilé via Makefile ou CMake, et doit respecter une architecture orientée objet extensible.
<br>

<H1>⚙️ FONCTIONNALITÉS ⚙️</H1>

Fonctionnalités obligatoires :

Primitives : sphère, plan

Transformations : translation

Lumières : directionnelle, ambiante

Matériaux : couleur unie

Interface : sortie vers un fichier image PPM

Fonctionnalités recommandées :

Cylindre, cône, rotation, ombres portées

Fonctionnalités bonus possibles :

Réflexion, réfraction, textures, multithreading, gestion de plugins dynamiques, modèles d’éclairage avancés (Phong, AO, etc.)

<br>
<H1>🧩 ARCHITECTURE 🧩</H1> Le projet repose sur une architecture modulaire et extensible : - Utilisation d’interfaces pour les primitives et les lumières. - Possibilité d’ajouter des fonctionnalités via un système de **plugins dynamiques (.so)**. - Implémentation d’au moins **deux design patterns** parmi : Factory, Builder, Composite, Decorator, Observer, etc. <br> <H1>📁 FORMAT DE SCÈNE 📁</H1> Les scènes sont décrites dans des fichiers de configuration (ex. via **libconfig++**) contenant la caméra, les primitives et les lumières. Exemple : ```cfg camera: { resolution = { width = 1920; height = 1080; }; position = { x = 0; y = -100; z = 20; }; fieldOfView = 72.0; };

primitives: {
spheres = (
{ x = 60; y = 5; z = 40; r = 25; color = { r = 255; g = 64; b = 64; }; }
);
};

lights: {
ambient = 0.4;
point = ( { x = 400; y = 100; z = 500; }; );
};

<br>

ou

mkdir build && cd build
cmake .. -G "Unix Makefiles" -DCMAKE_BUILD_TYPE=Release
cmake --build .

Les exécutables générés :

raytracer → moteur principal

plugins/ → modules dynamiques optionnels

<br>
<H1>🧠 RÉSULTAT MOULINETTE 🧠</H1> Évaluation basée sur : - La qualité du rendu et la fidélité à la physique lumineuse. - Le respect des règles d’architecture orientée objet. - L’implémentation des design patterns requis. - La stabilité et la documentation du code. <br>

>[!CAUTION]
Les erreurs doivent être affichées sur la sortie d’erreur et le programme doit quitter avec le code 84.
Aucun fichier binaire, temporaire ou objet ne doit être inclus dans la livraison.

>[!IMPORTANT]
Seules les bibliothèques SFML et libconfig++ sont autorisées (pour l’affichage et la configuration).
Ce projet est une excellente introduction à la programmation graphique et aux moteurs 3D basés sur le ray tracing.
