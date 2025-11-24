#include <stdio.h>

void encrypt(char *in, char *out, int key) {
    FILE *fi = fopen(in, "r");
    FILE *fo = fopen(out, "w");

    char ch;
    while ((ch = fgetc(fi)) != EOF)
        fputc(ch + key, fo);

    fclose(fi);
    fclose(fo);
}

void decrypt(char *in, char *out, int key) {
    FILE *fi = fopen(in, "r");
    FILE *fo = fopen(out, "w");

    char ch;
    while ((ch = fgetc(fi)) != EOF)
        fputc(ch - key, fo);

    fclose(fi);
    fclose(fo);
}

int main() {
    int key = 3;
    encrypt("input.txt", "encrypted.txt", key);
    decrypt("encrypted.txt", "decrypted.txt", key);

    printf("Encryption & Decryption Completed!\n");
    return 0;
}