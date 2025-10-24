#include <stdio.h>
#include <string.h>

int main() {
    char data[100], stuffed[200];
    char FLAG[] = "01111110";
    int i, j = 0, count = 0;

    printf("Enter the bit string: ");
    scanf("%s", data);

    strcpy(stuffed, FLAG);
    j = strlen(FLAG);

    for (i = 0; i < strlen(data); i++) {
        stuffed[j++] = data[i];

        if (data[i] == '1') {
            count++;
            if (count == 5) {
                stuffed[j++] = '0';  // Stuff a 0 after five consecutive 1s
                count = 0;
            }
        } else {
            count = 0;
        }
    }

    strcat(stuffed, FLAG);
    stuffed[j + strlen(FLAG)] = '\0';

    printf("\nBit Stuffed Frame: %s\n", stuffed);

    return 0;
}
