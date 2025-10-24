#include <stdio.h>
#include <string.h>

int main() {
    char data[100], stuffed[200];
    char FLAG_START[] = "DLESTX";
    char FLAG_END[] = "DLEETX";
    char ESC[] = "DLE";
    int i, j = 0;

    printf("Enter the data: ");
    scanf("%s", data);

    strcpy(stuffed, FLAG_START);

    for (i = 0; i < strlen(data); i++) {
        if (data[i] == 'D' && data[i+1] == 'L' && data[i+2] == 'E') {
            strcat(stuffed, ESC);
            j += 3;
        }
        strncat(stuffed, &data[i], 1);
    }

    strcat(stuffed, FLAG_END);

    printf("\nCharacter Stuffed Frame: %s\n", stuffed);

    return 0;
}
