cmake_minimum_required(VERSION 3.16)
project(snoopy C)

set(CMAKE_C_STANDARD 11)

add_executable(snoopy
        main.c
        src/affichage_niveaux.c
        src/block.c
        src/deplacement.c
        src/jeu.c
        src/motdepasse.c
        src/niveaux.c
        src/procedure_niveau.c
        src/reglesdujeu.c
        src/sauvegarde.c
        src/timer.c
        src/vie.c)

target_include_directories(snoopy PRIVATE include)
