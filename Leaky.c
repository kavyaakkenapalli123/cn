#include <stdio.h>

int main() {
    int bucket, rate, n, in, stored = 0;
    printf("Bucket size, Leak rate, No. of times: ");
    scanf("%d %d %d", &bucket, &rate, &n);

    while (n--) {
        printf("Incoming packets: ");
        scanf("%d", &in);
        stored += in;

        if (stored > bucket) {
            printf("Dropped: %d\n", stored - bucket);
            stored = bucket;
        } else printf("Dropped: 0\n");

        int sent = (stored >= rate) ? rate : stored;
        stored -= sent;

        printf("Transmitted: %d\tRemaining: %d\n\n", sent, stored);
    }

    // Empty remaining packets
    while (stored > 0) {
        int sent = (stored >= rate) ? rate : stored;
        stored -= sent;
        printf("Transmitted: %d\tRemaining: %d\n", sent, stored);
    }

    return 0;
}

