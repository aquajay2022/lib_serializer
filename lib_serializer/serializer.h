#include "serializer.c"
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#ifndef SERIALIZER_H
#define SERIALIZER_H

#define MAX_USERNAME_SIZE 20
#define MAX_MESSAGE_SIZE 1024

typedef struct message_t {
    char username[MAX_USERNAME_SIZE];
    char message[MAX_MESSAGE_SIZE];
    uint32_t flags;
} message_t;

void serialize(char* stream, size_t stream_size, struct message_t message);
void deserialize(char* stream, struct message_t* message);

#endif
