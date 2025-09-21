Table of Contents

Description

Features

Project Structure

Key Variables

Compilation & Execution

Example Output

Concepts Covered



Description

Counter Manager est une application C simple et pédagogique qui illustre :

La gestion de variables globales, locales et statiques

L’utilisation de extern, const et des macros

La structure d’un projet C multi-fichiers avec compilation et linkage

L’objectif est d’apprendre à organiser un projet C professionnel tout en explorant les concepts fondamentaux du langage.

Features

Initialiser un compteur global et afficher l’état système

Incrémenter le compteur avec une limite définie par macro (MAX_LIMIT)

Afficher la valeur du compteur et la version (VERSION)

Fonction utilitaire Utils_SayHello pour démontrer les variables statiques et la portée fichier

Project Structure

counter_project/
│── include/
│   ├── counter.h         # Déclarations des fonctions du compteur
│   ├── config.h          # Macros et constantes
│
│── src/
│   ├── counter.c         # Implémentation du compteur
│   ├── utils.c           # Fonctions utilitaires
│
│── main.c                # Point d'entrée du programme
│── Makefile              # Script de compilation
│── README.md             # Ce fichier

Key Variables

| Name         | Type       | Scope / Visibility              | File                 |
| ------------ | ---------- | ------------------------------- | -------------------- |
| `g_status`   | int        | Global, accessible via `extern` | main.c / counter.c   |
| `g_counter`  | int        | Global                          | counter.c            |
| `VERSION`    | const int  | Global, shared via `extern`     | counter.c / config.h |
| `call_count` | static int | File scope only                 | utils.c              |




Compilation & Execution
With Makefile
make        # Compile and build 'counter' executable
./counter   # Run the program
make clean  # Remove executable

Without Makefile
gcc main.c src/counter.c src/utils.c -Iinclude -o counter
./counter

Example Output
Counter Manager Project
Counter initialized. Status=99
Counter = 2 (v1)
Hello! This function was called 1 times.
Hello! This function was called 2 times.

Concepts Covered

Multi-file project structure (.c / .h)

Global, local and static variables

extern keyword usage

Constants (const) and macros (#define)

Variable scope and visibility

Preprocessor directives (#include, #ifndef)

Compilation & linking with gcc
