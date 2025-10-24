#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void xorOperation(char *dividend, char *divisor, int start) {
    int len = strlen(divisor);
    for (int i = 0; i < len; i++) {
        dividend[start + i] = (dividend[start + i] == divisor[i]) ? '0' : '1';
    }
}
int main() {
    char *data, *generator, *appendedData;
    int dataLen, genLen, appendedLen;
    printf("Enter binary data: ");
    data = (char *)malloc(100 * sizeof(char));
    scanf("%s", data);
    dataLen = strlen(data);

    printf("Enter generator polynomial: ");
    generator = (char *)malloc(100 * sizeof(char));
    scanf("%s", generator);
    genLen = strlen(generator);
    appendedLen = dataLen + genLen - 1;
    appendedData = (char *)malloc((appendedLen + 1) * sizeof(char));
    strcpy(appendedData, data);
    for (int i = 0; i < genLen - 1; i++)
        strcat(appendedData, "0");

    // Perform division
    for (int i = 0; i <= appendedLen - genLen; i++) {
        if (appendedData[i] == '1') {
            xorOperation(appendedData, generator, i);
        }
    }
    printf("CRC Code: ");
    for (int i = appendedLen - genLen + 1; i < appendedLen; i++)
        printf("%c", appendedData[i]);

    printf("\n");

    free(data);
    free(generator);
    free(appendedData);

    return 0;
}
