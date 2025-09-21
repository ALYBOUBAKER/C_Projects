cc = gcc

# Options du compilateur
CFLAGS = -Iinclude -Wall -Wextra -std=c11

# Nom de l'exécutable
TARGET = counter

# Fichiers sources
SRCS = main.c src/counter.c src/utils.c

# Règle par défaut : construire l'exécutable
all: $(TARGET)

# Construction de l'exécutable
$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

# Nettoyage
clean:
	rm -f $(TARGET)
