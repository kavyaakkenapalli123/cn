#include <stdio.h>
#include <string.h>
int main() {
    int n, i;
    char frame[10][20];

    printf("Enter number of frames: ");
    scanf("%d", &n);

    printf("Enter the frames:\n");
    for (i = 0; i < n; i++) {
        scanf("%s", frame[i]);
    }

    printf("\nCharacter Count Framing:\n");
    for (i = 0; i < n; i++) {
        int len = strlen(frame[i]);
        printf("%d%s ", len, frame[i]);
    }


    printf("\n");
    return 0;
}
