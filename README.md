# Drone Explorer — Exercice technique Unreal Engine

Petit projet réalisé dans le cadre d'un test technique pour une alternance chez [nom de l'entreprise].
Un drone se déplace librement dans un environnement montagneux généré par défaut par Unreal Engine, piloté au clavier et à la souris.

## Choix techniques

- **Élément choisi** : un drone (représenté par un simple cube aplati, le sujet portant sur la logique de déplacement et non sur le rendu visuel).
- **Moteur** : Unreal Engine 5.7.4.
- **Langage** : C++, avec deux classes principales :
  - `ADronePawn` (hérite de `APawn`) : gère le déplacement et la caméra.
  - `ADroneGameMode` (hérite de `AGameModeBase`) : définit `ADronePawn` comme pion possédé par le joueur au démarrage.
- **Composant de déplacement** : `UFloatingPawnMovement`, qui permet un mouvement libre dans les 3 axes sans contrainte de gravité ni de sol — adapté à un objet volant. Il gère aussi nativement l'accélération/décélération, ce qui évite de recoder une gestion manuelle de la vélocité.
- **Caméra** : un `SpringArm` + `CameraComponent` en vue troisième personne, avec un léger lag de caméra pour un rendu plus fluide.
- **Rotation** : le lacet (yaw) tourne le drone lui-même (souris, axe X), tandis que le tangage (pitch) n'incline que la caméra via le spring arm — ce qui garde un pilotage stable, comme dans un jeu de vol classique.
- **Input** : bindings classiques (Axis Mappings) plutôt qu'Enhanced Input, pour rester simple à lire et à expliquer en entretien.
- **Environnement** : le terrain montagneux généré par défaut par Unreal Engine à la création du projet, conservé tel quel (pas de modification manuelle du terrain, l'exercice se concentrant sur la logique de déplacement).

## Contrôles

| Touche       | Action                        |
|--------------|-------------------------------|
| W            | Avancer                       |
| S            | Reculer                       |
| A            | Se déplacer à gauche          |
| D            | Se déplacer à droite          |
| Espace       | Monter                        |
| Shift gauche | Descendre                     |
| Souris (X)   | Tourner (lacet)               |
| Souris (Y)   | Incliner la caméra (tangage)  |

## Procédure pour lancer le projet

1. Installer **Unreal Engine 5.7.4** via Epic Games Launcher.
2. Cloner ce dépôt ou télécharger le ZIP.
3. Double-cliquer sur `DroneTest.uproject`.
4. Si demandé, accepter la reconstruction des modules C++ (le moteur recompile automatiquement `ADronePawn` et `ADroneGameMode` — cette étape peut prendre quelques minutes au premier lancement).
5. Une fois l'éditeur ouvert, ouvrir le niveau `MainMap` (Fichier > Ouvrir un niveau) s'il n'est pas déjà chargé.
6. Lancer en mode *Play* (bouton Play ou Alt+P).
7. Cliquer dans la fenêtre de jeu pour capturer le focus clavier/souris, puis utiliser les touches ci-dessus pour piloter le drone.

Le GameMode (`ADroneGameMode`) et les Axis Mappings sont déjà configurés dans le projet (fichiers `Config/DefaultEngine.ini` et `Config/DefaultInput.ini`) ; aucune configuration manuelle n'est nécessaire pour tester le projet.

## Outils utilisés et rôle de l'IA

- **Unreal Engine 5.7.4** : éditeur et moteur de compilation.
- **Visual Studio Code** : édition du code C++.
- **Xcode** : fournit le compilateur C++ nécessaire à Unreal Engine sur Mac (pas utilisé directement pour écrire du code).
- **Claude (Anthropic)** : utilisé comme assistant tout au long du projet, pour :
  - Concevoir la structure des classes `ADronePawn` et `ADroneGameMode` (choix du composant `FloatingPawnMovement`, organisation du code, choix de nommage).
  - Rédiger le code C++ initial des deux classes, que j'ai ensuite intégré, compilé et débogué moi-même (notamment une erreur de chemin d'inclusion sur `SpringArmComponent.h`, corrigée avec l'aide de Claude après lecture du journal de compilation).
  - Me guider pas à pas dans l'installation des outils (Xcode, Unreal Engine, Git) et la configuration de l'éditeur (Axis Mappings, GameMode par défaut, Player Start), étant peu familière de l'environnement Unreal au départ.


  Je suis en mesure d'expliquer chaque partie du code et des choix techniques réalisés, ainsi que les raisons de chaque décision (par exemple pourquoi `FloatingPawnMovement` plutôt qu'un `CharacterMovementComponent`, ou pourquoi séparer la rotation du drone de l'inclinaison de la caméra).

## Limites connues

- Pas de gestion des collisions avec l'environnement au-delà du profil de collision par défaut (`Pawn`) : le drone peut donc traverser légèrement le terrain à haute vitesse.
- Pas d'effets visuels (particules, son) : l'exercice se concentre sur la logique de déplacement, conformément aux consignes.
- Le mesh du drone est un simple cube aplati, sans modélisation dédiée, également conformément aux consignes (pas d'attente de rendu visuel abouti).  et `ADroneGameMode`, ainsi que pour la rédaction de ce README. J'ai relu, compris et
  adapté l'ensemble du code généré afin de pouvoir l'expliquer et le modifier moi-même.

## Limites connues

- Pas de gestion des collisions avec l'environnement au-delà du profil de collision
  par défaut (`Pawn`).
- Pas d'effets visuels (particules, son) : l'exercice se concentre sur la logique
  de déplacement, conformément aux consignes.
