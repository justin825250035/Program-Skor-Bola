#include <stdio.h>

int main() {
    FILE *f;
    char tim1[20], tim2[20];
    int skor1, skor2;

    f = fopen("skor_bola.txt", "a");

    printf("Tim Home: ");
    scanf("%s", tim1);
    printf("Skor: ");
    scanf("%d", &skor1);
    
    printf("Tim Away: ");
    scanf("%s", tim2);
    printf("Skor: ");
    scanf("%d", &skor2);

    fprintf(f, "%s (%d) vs (%d) %s\n", tim1, skor1, skor2, tim2);
    fclose(f);

    printf("Skor pertandingan udah disimpan di skor_bola.txt\n");

    return 0;
}