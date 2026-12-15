#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#define MAX_USER_SIZE 20
#define MAX_SIZE 1024

typedef struct message_t{
    char username[MAX_USER_SIZE];
    char message[MAX_SIZE];
    uint32_t flags;
} message_t;

void serialize(char* stream, struct message_t message){
    int offset = 0;
    if (snprintf(stream, sizeof(message.username), "%s", message.username) == -1){
        printf("snprintf() failed!\n");
        return;
    }
    offset += (int)sizeof(message.username);
    if (snprintf(stream+offset, sizeof(message.message), "%s", message.message) == -1){
        printf("snprintf() failed!\n");
        return;
    }
    offset += (int)sizeof(message.message);
    if (snprintf(stream+offset, (size_t)20, "%u", message.flags) == -1){ //magic for now
        printf("snprintf() failed!\n");
        return;
    }
    return;
}

void deserialize(char* stream, struct message_t* message){
    int offset = 0;
    if (snprintf(message->username, sizeof(message->username), "%s", stream) == -1){
        printf("snprintf() failed!\n");
        return;
    }
    offset += (int)sizeof(message->username);
    if (snprintf(message->message, sizeof(message->message), "%s", stream+offset) == -1){
        printf("snprintf() failed!\n");
        return;
    }
    offset += (int)sizeof(message->message);
    message->flags = atoi(stream+offset); //not checking the retval for now
    return;
}
