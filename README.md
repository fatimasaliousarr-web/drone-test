# Drone Explorer — Exercice technique Unreal Engine

Petit projet réalisé dans le cadre d'un test technique pour une alternance.
Un drone se déplace librement dans un environnement 3D, piloté au clavier et à la souris.

## Choix techniques

- **Moteur** : Unreal Engine 5.7.4
- **Langage** : C++ (classe `ADronePawn` héritant de `APawn`)
- **Déplacement** : `UFloatingPawnMovement`, qui permet un mouvement libre dans les 3 axes
  sans contrainte de gravité ni de sol, adapté à un objet volant. J'ai préféré ce composant
  à une gestion manuelle de la vélocité pour rester simple et lisible, tout en gardant
  l'accélération/décélération gérées par le moteur.
- **Caméra** : un `SpringArm` + `CameraComponent` en vue troisième personne, avec un léger
  lag de caméra pour un rendu plus fluide.
- **Rotation** : le lacet (yaw) tourne le drone lui-même (souris, axe X), tandis que le
  tangage (pitch) n'incline que la caméra via le spring arm, pour garder un pilotage stable.
- **GameMode** : une classe `ADroneGameMode` définit `ADronePawn` comme pion par défaut
  du joueur.
- **Mesh** : un cube aplati du moteur (`/Engine/BasicShapes/Cube`), pour rester focalisé
  sur la logique de déplacement plutôt que sur le visuel, conformément aux consignes.

## Contrôles

| Touche       | Action                        |
|--------------|-------------------------------|
| W            | Avancer                       |
| S            | Reculer                       |
| A            | Se déplacer à gauche          |
| D            | Se déplacer à droite          |
| Espace       | Monter                        |
| Shift gauche | Descendre                     |
| Souris (X)   | Tourner (lacet)                |
| Souris (Y)   | Incliner la caméra (tangage)  |

## Procédure pour lancer le projet

1. Ouvrir `DroneTest.uproject` avec Unreal Engine **5.7.4**.
2. Si demandé, accepter la reconstruction des modules C++ (le moteur recompile
   automatiquement les classes `ADronePawn` et `ADroneGameMode`).
3. Le GameMode et le pion par défaut sont déjà configurés dans le projet.
4. Lancer en mode *Play* (bouton Play ou Alt+P).

## Outils utilisés

- Unreal Engine 5.7.4 (éditeur et compilation).
- Visual Studio Code (édition du code) + Xcode (compilateur, sur Mac).
- Assistance de Claude (Anthropic) pour la structuration des classes C++ `ADronePawn`
  et `ADroneGameMode`, ainsi que pour la rédaction de ce README. J'ai relu, compris et
  adapté l'ensemble du code généré afin de pouvoir l'expliquer et le modifier moi-même.

## Limites connues

- Pas de gestion des collisions avec l'environnement au-delà du profil de collision
  par défaut (`Pawn`).
- Pas d'effets visuels (particules, son) : l'exercice se concentre sur la logique
  de déplacement, conformément aux consignes.
