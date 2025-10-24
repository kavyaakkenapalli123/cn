#include <stdio.h>

int main() {
    int packet_size, mtu, header, frag_size, n, i;

    printf("Enter Packet size, MTU, and Header size: ");
    scanf("%d %d %d", &packet_size, &mtu, &header);

    frag_size = mtu - header;
    n = (packet_size - header + frag_size - 1) / frag_size; // total fragments

    printf("\n--- IP Fragmentation Table ---\n");
    printf("-------------------------------------------------------------\n");
    printf("| Fragment | Data Size | Offset | More Fragments |\n");
    printf("-------------------------------------------------------------\n");

    int offset = 0;
    for (i = 1; i <= n; i++) {
        int data = (packet_size - header - offset > frag_size) ? frag_size : (packet_size - header - offset);
        printf("| %-8d | %-9d | %-6d | %-15s |\n",
               i, data, offset / 8, (i == n) ? "No" : "Yes");
        offset += data;
    }

    printf("-------------------------------------------------------------\n");
    printf("\nReassembled Packet Size: %d bytes\n", packet_size);
    return 0;
}

