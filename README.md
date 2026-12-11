# arduino-bluetooth-car
Voiture mobile contrôlée à distance via Bluetooth et Arduino 
# Robot mobile contrôlé par Bluetooth (Arduino Uno)

Robot à deux roues motorisées, piloté depuis un smartphone grâce à un module Bluetooth HC-05 et une carte Arduino Uno.

> Projet de fin de module réalisé en équipe de 4 à l'EMSI (2025/2026), encadré par Pr. Omar Bouazizi.

## Objectif

Réaliser un robot capable d'avancer, reculer, tourner à gauche, tourner à droite et s'arrêter, à partir de commandes envoyées par Bluetooth.

## Fonctionnement

Smartphone → HC-05 → Arduino Uno → Driver L298N → Moteurs → Déplacement

| Commande | Action |
|---|---|
| F | Avancer |
| B | Reculer |
| L | Pivoter à gauche |
| R | Pivoter à droite |
| S | S'arrêter |

## Matériel

Arduino Uno · Module HC-05 · Driver L298N · 2 moteurs DC + roues · Roue folle · Châssis · Batteries · Câbles Dupont

## Câblage

| L298N | Arduino |
|---|---|
| IN1 | D3 |
| IN2 | D4 |
| IN3 | D5 |
| IN4 | D6 |

HC-05 : TX → RX Arduino, RX → TX Arduino (avec pont diviseur de tension), VCC → 5 V, GND → GND.

## 💻 Code

Programmé avec l'IDE Arduino (C/C++) : une fonction par mouvement (`moveForward`, `moveBackward`, `turnLeft`, `turnRight`, `stopMotors`) et une boucle `loop()` qui lit les commandes Bluetooth.

## Résultats

- Les 5 commandes sont validées
- Liaison Bluetooth stable jusqu'à 8 à 10 mètres en champ libre

## Améliorations possibles

Capteurs d'obstacles · Application mobile dédiée · Wi-Fi (ESP32) · Caméra embarquée

## Équipe

Chaimae Zafati · Mariam El Maslouhi · Anas Zahir · Mohamed Amine Hafid

## Documentation

Rapport complet dans le dossier `docs/`.
